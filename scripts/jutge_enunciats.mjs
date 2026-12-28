#!/usr/bin/env node
// jutge_enunciats.mjs
// Descarga el enunciado (txt + imágenes) de cada problema de Jutge.org
// a partir del código que aparece en el nombre de la carpeta (P11725, X71570...).
//
// Uso (desde la raíz de PRO1):
//   node scripts/jutge_enunciats.mjs
//   node scripts/jutge_enunciats.mjs /ruta/a/PRO1
//
// Opciones:
//   --lang ca,es,en     idiomas preferidos, en orden (por defecto: ca,es,en)
//   --ignore extra,foo  carpetas a ignorar, por nombre (por defecto: extra)
//   --force             rehacer también las carpetas ya hechas
//
// Requisitos: Node 18+ (fetch incluido) y `unzip` (viene con macOS). Sin dependencias.

import { readdir, readFile, writeFile, mkdtemp, copyFile, rm, rename } from 'node:fs/promises';
import { existsSync } from 'node:fs';
import { join, basename, extname } from 'node:path';
import { tmpdir } from 'node:os';
import { execFileSync } from 'node:child_process';

// ---------- argumentos ----------
const argv = process.argv.slice(2);
let root = 'soluciones';
let langs = ['ca', 'es', 'en'];
let ignore = ['extra'];
let force = false;
for (let i = 0; i < argv.length; i++) {
  const a = argv[i];
  if (a === '--lang') langs = argv[++i].split(',').map(s => s.trim()).filter(Boolean);
  else if (a === '--ignore') ignore = argv[++i].split(',').map(s => s.trim()).filter(Boolean);
  else if (a === '--force') force = true;
  else if (!a.startsWith('--')) root = a;
}

const API = 'https://api.jutge.org/api';
const STATE_FILE = join(root, '.jutge-enunciats.json');
const LEGACY_NAME = 'enunciat.txt'; // nombre de la versión anterior del script
const CONCURRENCY = 4;
const ID_RE = /(?:^|[^A-Za-z0-9])([A-Za-z]\d{5})(?!\d)/;

// ---------- cliente mínimo de la API ----------
class ApiError extends Error {
  constructor(name, message) { super(message); this.apiName = name; }
}

function parseMultipart(buf, contentType) {
  const m = /boundary=(?:"([^"]+)"|([^;]+))/i.exec(contentType);
  if (!m) throw new Error('Respuesta multipart sin boundary');
  const boundary = Buffer.from('--' + (m[1] || m[2]).trim());
  const parts = [];
  let pos = buf.indexOf(boundary);
  while (pos !== -1) {
    let start = pos + boundary.length;
    if (buf.subarray(start, start + 2).toString() === '--') break;
    start += 2; // CRLF tras el boundary
    const next = buf.indexOf(boundary, start);
    if (next === -1) break;
    const part = buf.subarray(start, next - 2); // quita CRLF previo al boundary
    const sep = part.indexOf('\r\n\r\n');
    if (sep !== -1) parts.push({ headers: part.subarray(0, sep).toString('utf8'), body: part.subarray(sep + 4) });
    pos = next;
  }
  return parts;
}

async function call(func, input, retries = 2) {
  for (let attempt = 0; ; attempt++) {
    try {
      const body = new URLSearchParams({
        data: JSON.stringify({ func, input, meta: null, userAgent: 'jutge-enunciats-script' }),
      });
      const res = await fetch(API, { method: 'POST', body });
      const ct = res.headers.get('content-type') || '';
      if (!ct.toLowerCase().includes('multipart/form-data')) {
        throw new Error(`Respuesta inesperada de la API (HTTP ${res.status})`);
      }
      const parts = parseMultipart(Buffer.from(await res.arrayBuffer()), ct);
      let answer = null;
      const files = [];
      for (const p of parts) {
        if (/^content-type:/im.test(p.headers)) {
          const fn = /filename="(.+?)"/.exec(p.headers);
          files.push({ name: fn ? fn[1] : 'file', data: p.body });
        } else {
          answer = JSON.parse(p.body.toString('utf8'));
        }
      }
      if (!answer) throw new Error('Respuesta de la API sin contenido JSON');
      if (answer.error) throw new ApiError(answer.error.name, answer.error.message || answer.error.name);
      return { output: answer.output, files };
    } catch (e) {
      if (e instanceof ApiError || attempt >= retries) throw e;
      await new Promise(r => setTimeout(r, 800 * (attempt + 1)));
    }
  }
}

// ---------- enunciado de un problema ----------
async function listIds(nm) {
  // ¿en qué idiomas existe?
  let ids = null;
  try {
    const { output } = await call('problems.getAbstractProblem', nm);
    const found = Object.entries(output.problems || {}).map(([k, p]) => p.problem_id || k);
    if (found.length) ids = found;
  } catch (e) {
    if (e instanceof ApiError && e.apiName === 'NotFoundError') throw e;
  }
  if (!ids) ids = langs.map(l => `${nm}_${l}`);
  const rank = id => {
    const i = langs.indexOf(id.split('_').pop());
    return i === -1 ? 99 : i;
  };
  ids.sort((a, b) => rank(a) - rank(b));
  return ids;
}

// Título del problema en catalán (si no existe en catalán, el del idioma dado)
async function fetchTitle(ids, fallbackId) {
  const caId = ids.find(i => i.endsWith('_ca')) || fallbackId;
  try {
    const t = (await call('problems.getProblem', caId)).output?.title;
    if (t) return t;
  } catch { /* sin título: se usa el código */ }
  return null;
}

function fileNameFor(title, nm) {
  const s = String(title || '')
    .replace(/[\/\\:*?"<>|\x00-\x1f]/g, ' ')
    .replace(/\s+/g, ' ')
    .trim()
    .replace(/^\.+/, '')
    .slice(0, 100)
    .trim();
  return (s || nm) + '.txt';
}

async function fetchStatement(nm) {
  const ids = await listIds(nm);

  // primer idioma que responda
  let lastErr = null;
  for (const id of ids) {
    try {
      const text = (await call('problems.getTextStatement', id)).output;
      let html = '';
      try { html = (await call('problems.getHtmlStatement', id)).output || ''; } catch { /* sin html: sin imágenes */ }
      const title = await fetchTitle(ids, id);
      return { id, lang: id.split('_').pop(), text, html, title };
    } catch (e) {
      if (!(e instanceof ApiError)) throw e;
      if (!lastErr || e.apiName === 'UnauthorizedError') lastErr = e;
    }
  }
  throw lastErr;
}

// ---------- imágenes ----------
const MIME_EXT = { jpeg: 'jpg', 'svg+xml': 'svg', 'x-icon': 'ico' };

async function saveImages(html, id, destDir) {
  const srcs = [];
  const re = /<img\b[^>]*?\bsrc\s*=\s*(?:"([^"]+)"|'([^']+)')/gi;
  let m;
  while ((m = re.exec(html))) srcs.push((m[1] || m[2]).replace(/&amp;/g, '&'));
  if (!srcs.length) return [];

  const saved = [];
  let zipDir = null;
  let n = 0;
  const findInZip = async name => {
    if (!zipDir) {
      zipDir = await mkdtemp(join(tmpdir(), 'jutge-'));
      const z = (await call('problems.getZipStatement', id)).files[0];
      if (z) {
        const zp = join(zipDir, 'p.zip');
        await writeFile(zp, z.data);
        try { execFileSync('unzip', ['-qq', '-o', zp, '-d', join(zipDir, 'x')], { stdio: 'ignore' }); } catch { /* zip raro */ }
      }
    }
    const stack = [join(zipDir, 'x')];
    while (stack.length) {
      const d = stack.pop();
      let ents = [];
      try { ents = await readdir(d, { withFileTypes: true }); } catch { continue; }
      for (const e of ents) {
        const p = join(d, e.name);
        if (e.isDirectory()) stack.push(p);
        else if (e.name === name) return p;
      }
    }
    return null;
  };

  try {
    for (const src of srcs) {
      n++;
      const dm = /^data:image\/([\w+.-]+);base64,(.*)$/is.exec(src);
      if (dm) {
        const ext = MIME_EXT[dm[1].toLowerCase()] || dm[1].toLowerCase();
        const name = `imatge-${n}.${ext}`;
        await writeFile(join(destDir, name), Buffer.from(dm[2], 'base64'));
        saved.push(name);
        continue;
      }
      let clean = src.split('#')[0].split('?')[0];
      try { clean = decodeURIComponent(clean); } catch { /* tal cual */ }
      const name = basename(clean) || `imatge-${n}${extname(clean)}`;
      const inZip = await findInZip(name);
      if (inZip) {
        await copyFile(inZip, join(destDir, name));
        saved.push(name);
        continue;
      }
      if (/^https?:\/\//i.test(src) || src.startsWith('/')) {
        try {
          const url = src.startsWith('/') ? 'https://jutge.org' + src : src;
          const r = await fetch(url);
          if (r.ok) {
            await writeFile(join(destDir, name), Buffer.from(await r.arrayBuffer()));
            saved.push(name);
            continue;
          }
        } catch { /* sigue */ }
      }
      saved.push(`(no encontrada: ${name})`);
    }
  } finally {
    if (zipDir) await rm(zipDir, { recursive: true, force: true });
  }
  return saved;
}

// ---------- recorrer carpetas ----------
async function collectFolders(dir, rel, out) {
  let ents;
  try { ents = await readdir(dir, { withFileTypes: true }); } catch { return; }
  ents.sort((a, b) => a.name.localeCompare(b.name, 'es', { numeric: true }));
  for (const e of ents) {
    if (!e.isDirectory()) continue;
    if (e.name.startsWith('.') || e.name.endsWith('.dSYM') || ignore.includes(e.name)) continue;
    const abs = join(dir, e.name);
    const r = rel ? `${rel}/${e.name}` : e.name;
    let sub = [];
    try { sub = await readdir(abs, { withFileTypes: true }); } catch { /* vacío */ }
    const idm = ID_RE.exec(e.name);
    const looksLikeProblem = /^[^\s)]*\)/.test(e.name) || sub.some(f => f.isFile() && f.name === 'base.cc');
    if (idm || looksLikeProblem) {
      out.push({ rel: r, abs, nm: idm ? idm[1].toUpperCase() : null });
    }
    await collectFolders(abs, r, out);
  }
}

// ---------- estado (json oculto) ----------
let state = { version: 1, done: {} };
if (existsSync(STATE_FILE)) {
  try { state = JSON.parse(await readFile(STATE_FILE, 'utf8')); } catch { /* se recrea */ }
}
const saveState = () => writeFile(STATE_FILE, JSON.stringify(state, null, 2));

// ---------- main ----------
const folders = [];
await collectFolders(root, '', folders);

const noProblem = [];
const failed = [];
let okCount = 0;
let skipped = 0;
const todo = [];
const migrate = [];

for (const f of folders) {
  if (!f.nm) { noProblem.push(f.rel); continue; }
  const d = state.done[f.rel];
  if (!force && d) {
    if (d.file && existsSync(join(f.abs, d.file))) { skipped++; continue; }
    if (!d.file && existsSync(join(f.abs, LEGACY_NAME))) { migrate.push(f); continue; }
  }
  todo.push(f);
}

console.log(`Carpetas con problema: ${folders.length - noProblem.length} · ya hechas: ${skipped} · por descargar: ${todo.length}${migrate.length ? ` · por renombrar: ${migrate.length}` : ''}\n`);

// Renombrar los enunciat.txt de la versión anterior al título en catalán
let migrated = 0;
let mi = 0;
async function migrateWorker() {
  while (mi < migrate.length) {
    const f = migrate[mi++];
    try {
      const ids = await listIds(f.nm);
      const title = await fetchTitle(ids, ids[0]);
      const file = fileNameFor(title, f.nm);
      await rename(join(f.abs, LEGACY_NAME), join(f.abs, file));
      state.done[f.rel].file = file;
      await saveState();
      migrated++;
      console.log(`↻ ${f.rel}  →  ${file}`);
    } catch (e) {
      failed.push({ rel: f.rel, nm: f.nm, why: 'no se pudo renombrar: ' + e.message });
      console.log(`✘ ${f.rel}  →  no se pudo renombrar: ${e.message}`);
    }
  }
}
await Promise.all(Array.from({ length: Math.min(CONCURRENCY, migrate.length) }, migrateWorker));


let idx = 0;
async function worker() {
  while (idx < todo.length) {
    const f = todo[idx++];
    try {
      const st = await fetchStatement(f.nm);
      const images = await saveImages(st.html, st.id, f.abs);
      let txt = String(st.text ?? '').replace(/\s+$/, '') + '\n';
      if (images.length) txt += `\n[Imágenes del enunciado: ${images.join(', ')}]\n`;
      const file = fileNameFor(st.title, f.nm);
      await writeFile(join(f.abs, file), txt);
      if (file !== LEGACY_NAME) await rm(join(f.abs, LEGACY_NAME), { force: true });
      state.done[f.rel] = { problem: f.nm, lang: st.lang, file, at: new Date().toISOString() };
      await saveState();
      okCount++;
      console.log(`✔ ${f.rel}  →  ${file}${images.length ? `  (+${images.length} imagen/es)` : ''}`);
    } catch (e) {
      let why = e.message;
      if (e instanceof ApiError) {
        if (e.apiName === 'NotFoundError') why = 'no existe en Jutge (¿errata en el código?)';
        else if (e.apiName === 'UnauthorizedError') why = 'no accesible sin login (¿problema privado o de examen?)';
      }
      failed.push({ rel: f.rel, nm: f.nm, why });
      console.log(`✘ ${f.rel}  →  ${f.nm}: ${why}`);
    }
  }
}
await Promise.all(Array.from({ length: Math.min(CONCURRENCY, todo.length) }, worker));

console.log(`\nDescargados: ${okCount} · renombrados: ${migrated} · ya hechos (omitidos): ${skipped} · con error: ${failed.length}`);

if (noProblem.length) {
  console.log('\n⚠ Carpetas sin código de problema reconocible (¿errata en el nombre?):');
  for (const r of noProblem) console.log(`   - ${r}`);
}
if (failed.length) {
  console.log('\n⚠ Carpetas cuyo problema no se pudo obtener:');
  for (const f of failed) console.log(`   - ${f.rel}  [${f.nm}]  ${f.why}`);
}
