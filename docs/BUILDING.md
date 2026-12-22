# Building the examples

## Linux (Ubuntu/Debian family)

Install a compiler, CMake, OpenGL, GLU, and FreeGLUT development files. Package names vary by distribution; on Ubuntu/Debian, a common setup is:

```bash
sudo apt update
sudo apt install build-essential cmake freeglut3-dev libglu1-mesa-dev
```

Then build one target:

```bash
cmake -S . -B build
cmake --build build --target midpoint_ellipse
```

## Windows

Use a C++ toolchain such as MinGW-w64 or Visual Studio and install a compatible FreeGLUT development package.

CMake is recommended because library names and paths vary between Windows distributions. If CMake cannot find GLUT, set `GLUT_INCLUDE_DIR` and `GLUT_glut_LIBRARY` (or the package's documented CMake variables) to the installed FreeGLUT paths.

For MinGW, manual compilation commonly resembles:

```bash
g++ 01_midpoint_ellipse.cpp -o midpoint_ellipse.exe -lfreeglut -lopengl32 -lglu32
```

The exact flags depend on how FreeGLUT was installed and whether the compiler is 32-bit or 64-bit.

## macOS

Install the required OpenGL/GLUT development components supported by your macOS and compiler version. Apple has deprecated OpenGL, and availability of legacy GLUT headers/libraries depends on the SDK and system version. These examples require a compatibility-style context.

## Troubleshooting

- **`GL/glut.h: No such file or directory`:** install the GLUT/FreeGLUT development headers and ensure the compiler include path can find them.
- **Undefined references to `glut...`:** link the GLUT/FreeGLUT library.
- **Undefined references to `gluOrtho2D`:** link GLU where your platform packages it separately.
- **CMake cannot find GLUT/OpenGL:** install development packages and configure the include/library paths for your toolchain.
- **Window opens but drawing is blank:** check that the compatibility OpenGL context and projection setup are supported.
- **Only one program should be run at a time:** every `.cpp` file defines its own `main()`.

## Build verification status

The source archive was inspected. A native compile could not be verified in the current review environment because the OpenGL/GLUT development headers and libraries are not installed there. The CMake and Makefile configurations are provided as starting points and should be tested on the target machine.
