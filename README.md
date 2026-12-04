# PRO1

Repositorio con mis soluciones a los ejercicios de la asignatura **Programación 1 (PRO1)** de Jutge.org.

## 📄 Descargador de Enunciados (`jutge_enunciats.mjs`)

Este repositorio incluye un script automático en Node.js (sin dependencias externas) que recorre las carpetas de los ejercicios, consulta la API pública de Jutge.org y guarda el enunciado en texto plano (`.txt` nombrado con el título en catalán) junto con sus imágenes directamente dentro de cada directorio. Además, lleva un registro oculto (`.jutge-enunciats.json`) para no repetir descargas ya realizadas y avisa si detecta carpetas con códigos erróneos.

👉 **[Ver la documentación completa y guía de uso en `README_enunciats.md`](./README_enunciats.md)**