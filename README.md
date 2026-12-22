<div align="center">

# Advanced 2D Computer Graphics

**A collection of 10 standalone C++ and OpenGL/GLUT demonstrations**

Explore rasterization, region filling, clipping, transformations, collision detection, and mouse interaction.

![C++](https://img.shields.io/badge/C%2B%2B-11%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![OpenGL](https://img.shields.io/badge/OpenGL-2D%20Graphics-5586A4?style=for-the-badge&logo=opengl&logoColor=white)
![GLUT](https://img.shields.io/badge/GLUT-Window%20Toolkit-6C5CE7?style=for-the-badge)
![Examples](https://img.shields.io/badge/Examples-10-16A085?style=for-the-badge)

</div>

---

## Overview

This repository contains ten small, independent programs for learning core 2D computer-graphics techniques. Each source file has its own `main()` function and opens its own GLUT window, so **build and run one example at a time**.

## Example gallery

| # | Program | Main concept | Source |
|---:|---|---|---|
| 01 | Midpoint Ellipse | Rasterizing an ellipse using symmetry and decision parameters | [`01_midpoint_ellipse.cpp`](01_midpoint_ellipse.cpp) |
| 02 | Scanline Polygon Fill | Finding and pairing scanline-edge intersections | [`02_scanline_polygon_fill.cpp`](02_scanline_polygon_fill.cpp) |
| 03 | Boundary Fill Demo | Queue-based region traversal inside a rectangular limit | [`03_boundary_fill.cpp`](03_boundary_fill.cpp) |
| 04 | Flood Fill Demo | Queue-based region traversal over a bounded area | [`04_flood_fill.cpp`](04_flood_fill.cpp) |
| 05 | Cohen–Sutherland | Line clipping with region/outcode bits | [`05_cohen_sutherland.cpp`](05_cohen_sutherland.cpp) |
| 06 | Liang–Barsky | Parametric line clipping | [`06_liang_barsky.cpp`](06_liang_barsky.cpp) |
| 07 | Sutherland–Hodgman | Polygon clipping against a rectangular window | [`07_sutherland_hodgman.cpp`](07_sutherland_hodgman.cpp) |
| 08 | 2D Transformations | Scaling, rotation, and translation | [`08_2d_transformations.cpp`](08_2d_transformations.cpp) |
| 09 | Circle Collision | Animated circle-vs-circle and wall collision demonstration | [`09_collision_detection.cpp`](09_collision_detection.cpp) |
| 10 | Mouse Drag and Drop | Mouse picking and interactive object movement | [`10_mouse_drag_drop.cpp`](10_mouse_drag_drop.cpp) |

> **Implementation note:** Examples 03 and 04 currently demonstrate queue-based traversal within hard-coded rectangular coordinate limits. They do not sample framebuffer colours, compare boundary colours, or implement the classic colour-based boundary/flood-fill definitions. The names are retained to match the original lab exercises; see [`docs/ALGORITHMS.md`](docs/ALGORITHMS.md).

## Repository structure

```text
Advanced-2D-Computer-Graphics/
├── 01_midpoint_ellipse.cpp
├── 02_scanline_polygon_fill.cpp
├── ...
├── 10_mouse_drag_drop.cpp
├── CMakeLists.txt
├── Makefile
├── README.md
├── assets/
├── docs/
└── screenshots/
```

## Requirements

- A C++ compiler with C++11 support or newer
- OpenGL development libraries
- GLU development library
- GLUT or FreeGLUT development package
- CMake 3.16+ (for the CMake workflow) or GNU Make (for the Makefile workflow)

The programs use classic immediate-mode OpenGL (`glBegin`, `glEnd`, and fixed-function projection), so they require a compatibility-style OpenGL context. They are teaching examples, not modern core-profile OpenGL applications.

## Build

### Option A — CMake (recommended)

From the repository root:

```bash
cmake -S . -B build
cmake --build build --target midpoint_ellipse
```

Replace `midpoint_ellipse` with any target listed below. To build all ten:

```bash
cmake --build build
```

Run an executable from the `build` directory. For example:

```bash
./build/midpoint_ellipse
```

On Windows, the executable will normally be `build/Debug/midpoint_ellipse.exe` or `build/Release/midpoint_ellipse.exe`, depending on the generator.

### Option B — Makefile

The included Makefile uses configurable compiler and linker variables. On a typical Linux system with FreeGLUT installed:

```bash
make midpoint_ellipse
./midpoint_ellipse
```

Build all examples with `make all`; remove generated binaries with `make clean`.

For MinGW/FreeGLUT on Windows, the default library flags may need to be changed to match the installed package and compiler setup. See [`docs/BUILDING.md`](docs/BUILDING.md).

### Option C — Compile one file manually

Example command for MinGW on Windows:

```bash
g++ 01_midpoint_ellipse.cpp -o midpoint_ellipse.exe -lfreeglut -lopengl32 -lglu32
```

Example command for many Linux distributions:

```bash
g++ 01_midpoint_ellipse.cpp -o midpoint_ellipse -lglut -lGLU -lGL
```

## Learning path

A useful order is:

1. **Rasterization:** midpoint ellipse and scanline polygon fill.
2. **Region filling:** boundary-fill and flood-fill demonstrations.
3. **Clipping:** Cohen–Sutherland, Liang–Barsky, and Sutherland–Hodgman.
4. **Geometric operations:** 2D transformations.
5. **Interactive graphics:** collision detection and mouse drag-and-drop.

Concept summaries and important implementation caveats are in [`docs/ALGORITHMS.md`](docs/ALGORITHMS.md).

## Screenshots

Add genuine screenshots of your running programs to `screenshots/`. A suggested naming convention is `01-midpoint-ellipse.png`, `02-scanline-fill.png`, and so on. Do not use mockups or screenshots from unrelated projects.

## Known limitations

- Each `.cpp` file is a separate executable; they are not one combined application.
- Coordinates, shapes, colours, and clipping windows are mostly hard-coded for demonstration.
- The examples use legacy immediate-mode OpenGL.
- The two region-fill examples use coordinate-bounded queue traversal rather than framebuffer colour comparisons.
- The collision example is a compact classroom demonstration, not a general-purpose physics engine.

## Author

**Afnan Ghoni Brinto**  
Computer Science Student | AIUB

- GitHub: [@Afnan-Ghoni-Brinto](https://github.com/Afnan-Ghoni-Brinto)

---

<div align="center">

Made for learning and experimenting with 2D computer graphics.

</div>
