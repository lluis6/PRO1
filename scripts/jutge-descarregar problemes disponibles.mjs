// Descarga PDF y Markdown de los problemas de tus cursos de Jutge.org, en su orden (@ = sin resolver).
// Requiere Node 18 o superior.
// Uso: node "scripts/jutge-descarregar problemes disponibles.mjs" [máximo]
import { mkdir, readFile, writeFile, access, rename } from "node:fs/promises";

const API = "https://api.jutge.org/api";
const DIR = "enunciados";
const IDIOMAS = ["ca", "es", "en"]; // orden de preferencia
let meta = null;

async function llamar(func, input = null) {
  const body = new FormData();
  body.set("data", JSON.stringify({ func, input, meta, userAgent: "jutge-descargar" }));
  const res = await fetch(API, { method: "POST", body });
  const tipo = res.headers.get("content-type") ?? "";
  if (!tipo.startsWith("multipart/form-data")) throw new Error(`HTTP ${res.status}: respuesta inesperada`);
  let respuesta, archivo;
  for (const [, v] of await res.formData()) {
    if (typeof v === "string") respuesta = JSON.parse(v);
    else archivo = v;
  }
  if (respuesta?.error) throw new Error(respuesta.error.message ?? respuesta.error.name);
  return { salida: respuesta?.output, archivo };
}

// credenciales.txt: email en la primera línea y contraseña en la segunda
const texto = await readFile(new URL("credenciales.txt", import.meta.url), "utf8").catch(() => "");
const [email, password] = texto.replace(/^\uFEFF/, "").split(/\r?\n/);
if (!email?.includes("@") || !password) {
  console.error("Rellena credenciales.txt: email en la línea 1 y contraseña en la línea 2");
  process.exit(1);
}

const { salida: cred } = await llamar("auth.login", { email, password });
if (cred.error) throw new Error(cred.error);
meta = { token: cred.token, exam: null };

const salida = async (f, x) => (await llamar(f, x)).salida;
const existe = (r) => access(r).then(() => true, () => false);
const limpio = (t) => String(t ?? "").replace(/[\/\\:*?"<>|\n]/g, "-").trim().slice(0, 80);
const num = (i) => String(i + 1).padStart(2, "0");

const cursos = await salida("student.courses.indexEnrolled");
const archivados = new Set(await salida("student.courses.getArchivedKeys"));
const estados = await salida("student.statuses.getAll");
const todos = await salida("problems.getAllAbstractProblems");
const claves = Object.keys(cursos).filter((k) => !archivados.has(k));

let quedan = Number(process.argv[2]) || Infinity;
const indice = [], fallos = [];

for (const [c, claveCurso] of claves.entries()) {
  const curso = await salida("student.courses.getEnrolled", claveCurso);
  const nombreCurso = `${num(c)} - ${limpio(curso.title || curso.course_nm)}`;
  indice.push(nombreCurso);

  for (const [l, claveLista] of curso.lists.entries()) {
    const lista = await salida("student.lists.get", claveLista);
    const nombreLista = `${num(l)} - ${limpio(lista.title || lista.list_nm)}`;
    const carpeta = `${DIR}/${nombreCurso}/${nombreLista}`;
    indice.push(`  ${nombreLista}`);
    await mkdir(carpeta, { recursive: true });

    let n = 0;
    for (const { problem_nm: nm, description } of lista.items) {
      if (!nm) { if (description) indice.push(`    # ${description}`); continue; }
      const orden = num(n++);
      const variantes = Object.values(todos[nm]?.problems ?? {});
      const p = IDIOMAS.map((i) => variantes.find((v) => v.language_id === i)).find(Boolean) ?? variantes[0];
      if (!p) { fallos.push(`${nm}: no disponible`); continue; }
      const hecho = estados[nm]?.nb_accepted_submissions > 0;
      const nombre = `${orden} ${p.problem_id} ${limpio(p.title)}`;
      const base = `${carpeta}/${hecho ? "" : "@ "}${nombre}`;
      const antigua = `${carpeta}/${hecho ? "@ " : ""}${nombre}`;
      indice.push(`    ${hecho ? " " : "@"} ${p.problem_id} ${p.title}`);
      if (quedan <= 0) continue;

      for (const ext of ["pdf", "md"]) // si cambió el estado, renombra
        if (await existe(`${antigua}.${ext}`)) await rename(`${antigua}.${ext}`, `${base}.${ext}`);
      const faltaPdf = !(await existe(`${base}.pdf`));
      const faltaMd = !(await existe(`${base}.md`));
      if (!faltaPdf && !faltaMd) continue;
      quedan--;
      if (faltaPdf) {
        try {
          const { archivo } = await llamar("problems.getPdfStatement", p.problem_id);
          if (!archivo) throw new Error("sin PDF");
          await writeFile(`${base}.pdf`, Buffer.from(await archivo.arrayBuffer()));
        } catch (e) {
          fallos.push(`${p.problem_id} (PDF): ${e.message}`);
        }
      }
      if (faltaMd) {
        try {
          const md = await salida("problems.getMarkdownStatement", p.problem_id);
          if (typeof md !== "string") throw new Error("sin Markdown");
          await writeFile(`${base}.md`, md);
        } catch (e) {
          fallos.push(`${p.problem_id} (MD): ${e.message}`);
        }
      }
      console.log(`${nombreLista}: ${p.problem_id}`);
      await new Promise((r) => setTimeout(r, 300)); // para no saturar el servidor
    }
  }
}

await mkdir(DIR, { recursive: true });
await writeFile(`${DIR}/indice.txt`, indice.join("\n") + "\n");
await llamar("auth.logout").catch(() => {});
console.log(fallos.length ? `Fallos:\n${fallos.join("\n")}` : "Terminado sin fallos");
