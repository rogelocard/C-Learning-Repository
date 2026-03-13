# C++ Learning Repository

Repositorio personal para aprender C++ de forma ordenada, práctica y progresiva.

## Objetivo

Usar este proyecto como base para guardar:
- apuntes
- ejemplos pequeños
- ejercicios
- mini proyectos
- pruebas rápidas en el archivo principal

## Estructura recomendada

```text
.
├── CMakeLists.txt
├── main.cpp                # playground rápido para probar ideas
├── README.md
├── .gitignore
├── notes/                  # apuntes por tema
├── examples/               # ejemplos cortos y demostrativos
├── exercises/              # ejercicios resueltos o por resolver
└── mini-projects/          # proyectos más completos
```

## Cómo organizar el contenido

Una forma muy práctica es usar carpetas numeradas por tema dentro de cada sección.

Ejemplos:

```text
examples/
├── 01-basics/
├── 02-variables-types/
├── 03-conditionals/
├── 04-loops/
├── 05-functions/
├── 06-strings/
├── 07-vectors/
└── 08-oop/
```

```text
notes/
├── 01-basics.md
├── 02-types-and-variables.md
├── 03-conditionals.md
└── 04-loops.md
```

## Regla simple para mantener orden

- `main.cpp`: úsalo como laboratorio rápido
- `examples/`: guarda ejemplos pequeños que quieras conservar
- `exercises/`: guarda ejercicios de práctica
- `mini-projects/`: guarda proyectos más completos
- `notes/`: resume lo que aprendiste con tus propias palabras

## Sugerencia de flujo de trabajo

1. Aprendes un tema nuevo
2. Lo pruebas en `main.cpp`
3. Si vale la pena guardarlo, lo pasas a `examples/` o `exercises/`
4. Escribes un resumen corto en `notes/`
5. Cuando juntes varios conceptos, haces un mini proyecto

## Temario sugerido

- Sintaxis básica
- Variables y tipos
- Entrada y salida
- Condicionales
- Bucles
- Funciones
- Strings
- Arrays y `std::vector`
- Punteros y referencias
- `struct` y clases
- Programación orientada a objetos
- Archivos
- STL
- Manejo de memoria
- Buenas prácticas
- CMake básico

## Git y GitHub

### Inicializar el repositorio local

```bash
git init
git add .
git commit -m "Initial C++ learning repository structure"
```

### Crear el repositorio en GitHub

Opción 1: desde la web
1. Crea un repositorio nuevo en GitHub
2. No agregues archivos si ya vas a subir este proyecto
3. Copia la URL del repositorio
4. Ejecuta:

```bash
git remote add origin <URL_DE_TU_REPO>
git branch -M main
git push -u origin main
```

Opción 2: con GitHub CLI

```bash
gh repo create cpp-learning --public --source=. --remote=origin --push
```

## Convención de nombres recomendada

- carpetas: `01-basics`, `02-loops`
- archivos: `hello_world.cpp`, `calculator.cpp`, `vector_intro.cpp`
- notas: `01-basics.md`

## Próximo paso recomendado

Tu siguiente mejora puede ser crear subcarpetas como:
- `examples/01-basics/`
- `examples/02-input-output/`
- `exercises/01-basics/`
- `mini-projects/calculator/`

Así tu repositorio crecerá de forma limpia desde el principio.

