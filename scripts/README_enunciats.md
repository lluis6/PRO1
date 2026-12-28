# Descargador de Enunciados de Jutge.org (`jutge_enunciats.mjs`)

Script en Node.js sin dependencias externas que recorre recursivamente tus carpetas de ejercicios (por ejemplo, de la asignatura PRO1), detecta el código de problema de **Jutge.org** en el nombre de cada directorio (`P11725`, `X71570`, etc.) y descarga automáticamente su enunciado en formato ligero (`.txt`) junto con las imágenes asociadas.

## ✨ Características principales

* **Detección automática por carpeta:** Busca patrones de código de Jutge (una letra seguida de 5 dígitos, como `P11725`) en los nombres de los directorios.
* **Formato ligero + imágenes:** Descarga el enunciado en texto plano y extrae todas las imágenes incrustadas (ya sean base64, URLs directas o archivos dentro del `.zip` oficial del problema).
* **Nombre en catalán:** Guarda el archivo de texto usando el título oficial del problema en catalán (ej. `Cerca dicotòmica.txt`), con respaldo al código del problema si no está disponible. *(Incluye migración automática si tenías archivos `enunciat.txt` de versiones anteriores).*
* **Control de estado (caché oculta):** Guarda un registro en `.jutge-enunciats.json` para omitir las carpetas ya procesadas en futuras ejecuciones.
* **Detección de erratas:** Si una carpeta parece un ejercicio (por formato de nombre o por contener `base.cc`) pero no tiene un código válido, o si el código no existe en la API de Jutge, te avisa por consola al finalizar.
* **Exclusiones inteligentes:** Ignora carpetas ocultas, paquetes de depuración (`.dSYM`) y subcarpetas llamadas `extra` por defecto.
* **Cero dependencias:** Utiliza exclusivamente módulos nativos de Node.js (`fetch`, `fs/promises`, `child_process`).

## 📋 Requisitos

* **Node.js 18 o superior** (necesario para la API `fetch` nativa).
* Utilidad `unzip` instalada en el sistema (incluida por defecto en macOS y la mayoría de distribuciones Linux) para extraer imágenes de los paquetes ZIP de Jutge.

## 🚀 Uso

Sitúate en la carpeta raíz de tus ejercicios o pásala como argumento:

```bash
# Ejecutar en el directorio actual
node scripts/jutge_enunciats.mjs

# Ejecutar especificando la ruta raíz de tus ejercicios
node scripts/jutge_enunciats.mjs /ruta/a/tu/carpeta/soluciones
```

*(Opcional)* Si le das permisos de ejecución (`chmod +x scripts/jutge_enunciats.mjs`), puedes lanzarlo directamente con `./scripts/jutge_enunciats.mjs`.

### Opciones disponibles

| Opción | Descripción | Valor por defecto |
| :--- | :--- | :--- |
| `--lang <lista>` | Orden de preferencia de idiomas para descargar el enunciado, separados por comas. | `ca,es,en` |
| `--ignore <lista>` | Nombres de carpetas a ignorar durante el recorrido, separados por comas. | `extra` |
| `--force` | Ignora el archivo de estado y vuelve a descargar todos los enunciados. | `false` |

#### Ejemplos con opciones

```bash
# Priorizar castellano sobre catalán e inglés
node scripts/jutge_enunciats.mjs --lang es,ca,en

# Ignorar también carpetas llamadas "examenes" y "pruebas"
node scripts/jutge_enunciats.mjs --ignore extra,examenes,pruebas

# Forzar la re-descarga de todos los enunciados
node scripts/jutge_enunciats.mjs --force
```

## 🔌 Funcionamiento interno y uso de la API de Jutge.org

El script interactúa directamente con la API pública RPC de Jutge (`https://api.jutge.org/api`) sin necesidad de autenticación (para problemas públicos).

### Protocolo de comunicación
1. **Peticiones (`POST`):** Se envían mediante `application/x-www-form-urlencoded` con un parámetro `data` que contiene un objeto JSON con la estructura:
   ```json
   {
     "func": "nombre.de.la.funcion",
     "input": "parametro_de_entrada",
     "meta": null,
     "userAgent": "jutge-enunciats-script"
   }
   ```
2. **Respuestas (`multipart/form-data`):** La API de Jutge devuelve siempre respuestas multiparte. El script incluye un *parser* propio (`parseMultipart`) que separa el bloque JSON con el resultado (`answer.output` o `answer.error`) de los posibles archivos binarios adjuntos (como los `.zip`).
3. **Resiliencia:** Implementa reintentos automáticos (hasta 2 reintentos con espera progresiva) ante fallos de red y limita la concurrencia a **4 peticiones simultáneas** (`CONCURRENCY = 4`) para no saturar el servidor.

### Funciones (endpoints RPC) utilizadas

| Función RPC | Parámetro `input` | Propósito en el script |
| :--- | :--- | :--- |
| `problems.getAbstractProblem` | Código base (ej. `"P11725"`) | Obtiene los metadatos generales del problema y lista en qué idiomas está disponible (`P11725_ca`, `P11725_es`, etc.) para ordenarlos según `--lang`. |
| `problems.getProblem` | ID con idioma (ej. `"P11725_ca"`) | Obtiene los detalles específicos de esa versión del problema. Se usa para extraer el campo `title` en catalán y nombrar el archivo `.txt`. |
| `problems.getTextStatement` | ID con idioma (ej. `"P11725_ca"`) | Descarga el enunciado del problema en formato texto plano ligero. |
| `problems.getHtmlStatement` | ID con idioma (ej. `"P11725_ca"`) | Descarga la versión HTML del enunciado. El script no guarda el HTML, sino que lo analiza con expresiones regulares para detectar etiquetas `<img src="...">` y saber si el problema contiene imágenes. |
| `problems.getZipStatement` | ID con idioma (ej. `"P11725_ca"`) | **Solo se llama si se detectan imágenes en el HTML.** Descarga el paquete `.zip` oficial del problema, lo descomprime en un directorio temporal (`tmpdir`) usando `unzip` y extrae los archivos de imagen hacia la carpeta del ejercicio. |

## 📂 Estructura de archivos generada

Dada una estructura de carpetas como esta:

```text
PRO1/
├── Llista_1/
│   ├── 1) P11725 - Cerca/
│   │   ├── program.cc
│   │   └── program.x
│   └── 2) Problema_sin_codigo/
│       └── base.cc
└── extra/
    └── P99999/
```

Tras ejecutar el script, el resultado será:

```text
PRO1/
├── .jutge-enunciats.json          <-- Registro oculto de carpetas completadas
├── Llista_1/
│   ├── 1) P11725 - Cerca/
│   │   ├── Cerca dicotòmica.txt   <-- Enunciado descargado
│   │   ├── figura1.png            <-- Imagen (si el enunciado la contiene)
│   │   ├── program.cc
│   │   └── program.x
│   └── 2) Problema_sin_codigo/    <-- Reportado por consola como posible errata
│       └── base.cc
└── extra/                         <-- Ignorada por defecto
    └── P99999/
```

## ⚠️ Gestión de errores y avisos

Al finalizar la ejecución, el script muestra un resumen con dos posibles bloques de advertencia:

1. **Carpetas sin código reconocible:** Directorios que parecen ejercicios (ej. empiezan por `1)` o contienen `base.cc`) pero cuyo nombre no incluye ningún identificador válido tipo `P12345` (útil para detectar *misspellings*).
2. **Problemas no obtenidos:** Códigos que sí tienen formato válido pero fallaron al consultar la API pública de Jutge:
   * `NotFoundError`: El código del problema no existe en Jutge (posible errata en los números).
   * `UnauthorizedError`: El problema requiere iniciar sesión (suele ocurrir con problemas privados o de exámenes activos).