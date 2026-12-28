# PRO1

Mis soluciones en **C++** a los ejercicios de **Programación 1 (PRO1)** de
[Jutge.org](https://jutge.org), curso **2026-2027 Q1**. **Las soluciones son
mías**; los enunciados son de Jutge.org y de sus autores, y están aquí solo
como referencia de estudio. Lo importante del repo, además de las soluciones,
son los scripts en JavaScript que uso para descargar los enunciados.

## Arquitectura

```text
PRO1/
├── README.md
├── scripts/        ← los dos descargadores de enunciados (Node.js)
├── soluciones/     ← mis soluciones, por temas (00–14 y extra)
└── enunciados/     ← copia completa de los enunciados del curso
```

- `soluciones/<tema>/<posición>)<código Jutge>/base.cc` es mi solución y el
  `.txt` de al lado, su enunciado.
- En `enunciados/`, `@` marca los problemas sin envío aceptado en Jutge
  (132 de 273 a 28 de diciembre de 2026) y `indice.txt` lista todo el curso.

## Scripts

Ambos son JavaScript sin dependencias y requieren **Node.js 18 o superior**.
Hablan con la API RPC de Jutge (`https://api.jutge.org/api`): cada llamada es
un `POST` con un JSON `{func, input, meta, userAgent}` y la respuesta llega en
`multipart/form-data`, porque puede traer archivos adjuntos.

### `scripts/jutge_enunciats.mjs` — el enunciado dentro de cada carpeta

Sin iniciar sesión, deja el enunciado en texto plano junto a cada solución:

```bash
node scripts/jutge_enunciats.mjs            # recorre soluciones/
node scripts/jutge_enunciats.mjs otra/ruta  # o la carpeta que le pases
```

Cómo funciona:

1. **Recorre las carpetas** y detecta los ejercicios por el código de Jutge
   del nombre (`P11725`, `X71570`…). Ignora carpetas ocultas, `.dSYM` y las
   que le digas con `--ignore` (por defecto, `extra`). Las carpetas que
   parecen un ejercicio pero no llevan código válido se listan al final como
   posibles erratas.
2. **Consulta la API pública** por cada problema: en qué idiomas existe
   (`problems.getAbstractProblem`, con preferencia `--lang`, por defecto
   `ca,es,en`), el enunciado en texto (`problems.getTextStatement`) y el
   título en catalán (`problems.getProblem`), que da nombre al `.txt`.
3. **Imágenes**: mira el HTML del enunciado (`problems.getHtmlStatement`) y,
   si hay imágenes, las saca del `.zip` oficial del problema
   (`problems.getZipStatement`, requiere `unzip`), de un `data:` en base64 o
   de su URL, y las deja en la carpeta del ejercicio.
4. **No repite trabajo**: guarda el estado en
   `soluciones/.jutge-enunciats.json` y salta lo ya descargado (`--force` lo
   rehace todo). Trabaja con 4 descargas en paralelo y reintenta ante fallos
   de red.
5. **Avisa al final** de los códigos que no existen en Jutge (erratas) y de
   los no accesibles sin login (problemas privados o de examen).

Detalle completo de opciones en
[`scripts/README_enunciats.md`](./scripts/README_enunciats.md).

### `scripts/jutge-descarregar problemes disponibles.mjs` — copia del curso

Con tu sesión de Jutge, descarga los enunciados de **todos tus cursos** en
PDF y Markdown, en el orden de las listas. Es el que genera `enunciados/`:

```bash
node "scripts/jutge-descarregar problemes disponibles.mjs"      # todo lo que falte
node "scripts/jutge-descarregar problemes disponibles.mjs" 20   # máximo 20 nuevos
```

Cómo funciona:

1. **Inicia sesión** (`auth.login`) con el `credenciales.txt` que vive junto
   al script en `scripts/` — correo en la primera línea, contraseña en la
   segunda — y cierra sesión al terminar (`auth.logout`). Ese archivo está
   en `.gitignore` y **no debe subirse nunca**.
2. **Descubre qué descargar**: tus cursos matriculados
   (`student.courses.indexEnrolled`, sin los archivados), sus listas en orden
   y tu estado en cada problema (`student.statuses.getAll`).
3. **Nombra por orden y estado**: `NN <código>_<idioma> <título>.pdf/.md`,
   con prefijo `@` si aún no tienes ningún envío aceptado; si un problema
   cambia de estado, renombra sus archivos. Idioma preferido: catalán,
   castellano, inglés.
4. **Solo descarga lo que falta** (`problems.getPdfStatement` y
   `problems.getMarkdownStatement`), con una pausa de 300 ms entre problemas
   para no saturar el servidor. El número opcional limita cuántos problemas
   nuevos baja en esa ejecución.
5. **Genera `enunciados/indice.txt`** con el árbol completo del curso y el
   `@` en los no resueltos, y resume los fallos al final.

## Compilar una solución

```bash
g++ -std=c++17 -O2 -Wall -o base base.cc
./base
```
