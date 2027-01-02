# InfograBot

A small 3D computer graphics project in C++ with OpenGL and GLUT: a textured robot figure, built from GLU and GLUT primitives, inside a skybox, with a keyboard and mouse camera. "Infographie" is French for computer graphics; the project is not about infographics. The code comments are in French.

## Status

Old, unmaintained learning project, set up for Code::Blocks with MinGW on 32-bit Windows. The only automated test checks that drawing the ground in `V2.2` frees what it allocates; nothing builds the Windows program.

## Versions

Each folder is a full snapshot rather than a Git revision.

| Folder | Content, from the source |
| --- | --- |
| `V.1/` | Project named `Banane`. The build compiles the stock GLUT shapes demo (`main.cpp`); `src/Robot.cpp` is a first figure that is not part of that build |
| `V.2/` | Skybox, ground, textured block and an animated figure with cube limbs |
| `V2.0.1/`, `V2.0.2/` | Ground and block are disabled; the limbs are commented out while the body is rebuilt from cylinders |
| `V2.0.3/` | Body and one arm. Sources only |
| `V2.1/`, `V2.2/` | Ground, block and animation are disabled; textured figure with two arms, legs commented out. `V2.2` is the latest and changes the arm joints |

## Build and run the latest version

1. Open `V2.2/Implémentation SOIL.cbp` in Code::Blocks with a 32-bit MinGW GCC toolchain.
2. Build the Debug or Release target. It links the included `lib/glut32.lib` and `lib/libSOIL.a`, plus `opengl32`, `glu32`, `winmm` and `gdi32`.
3. Run with `V2.2/` as the working directory, so that `img/` and `glut32.dll` are found.

## Test

With a C++ compiler on macOS or Linux:

```bash
sh tests/run.sh
```

It compiles `Map.cpp` and `Robot.cpp` from `V2.2` against stand-in OpenGL, GLU and GLUT declarations, draws 100 frames and fails if objects remain allocated. It does not open a window or render anything.

## Controls

| Input | Action |
| --- | --- |
| `Z`, `S` or up, down arrows | Move forward, back |
| `Q`, `D` or left, right arrows | Strafe left, right |
| Drag with the left mouse button | Look around |
| `E` | Toggle between walking height and free flight |

The letter keys follow an AZERTY layout.

## Own code and third-party files

The source files in `src/` and `include/{Block,Camera,Map,Robot,Skybox}.h` are the project code. SOIL, GLUT and the "organic" skybox come from other people: see [third-party notices](THIRD_PARTY_NOTICES.md). The other textures have no recorded source or licence.

## Licence

No licence file is included for the project code. Third-party files keep their own terms; for SOIL, none is stated in this repository.
