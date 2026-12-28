# What gfx/ uses of others

| what | licence | where |
|---|---|---|
| Barlow Condensed (Jeremy Tribby) | SIL Open Font Licence 1.1 | in the app: `web/fonts`, licence text beside it |
| FreeType 2 | FreeType Licence (BSD-like, asks to be named) or GPL 2; we take the first | PC and later Android, `text_ft.cpp`; not in the iPhone app |
| HarfBuzz | "Old MIT" | as FreeType |
| glslang (Khronos) | BSD 3-clause, MIT, Apache 2.0 by file | tool only: `tools/shaders.mjs --metal` |
| SPIRV-Cross (Khronos) | Apache 2.0 or MIT, by choice; we take MIT | tool only; the `.metal` files it writes from our shaders are ours |
| Mesa (EGL, OpenGL ES, llvmpipe) | MIT | on the PC, for the tests |
| Clang (LLVM) | Apache 2.0 with LLVM exception | tool only: reads `metal.mm` through in `test/run.sh` |

All came as packages of Ubuntu (WSL). No source of others lies in this folder. `test/nomac` is typed by hand from Apple's documentation and holds none of Apple's files.
