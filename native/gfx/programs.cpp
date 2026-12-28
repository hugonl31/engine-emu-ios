#include "programs.hpp"
namespace gfx {
#include "shaders/world.gen.inc"
const ProgramText* const WORLD = PROGRAMS; const int WORLDS = int(sizeof PROGRAMS / sizeof *PROGRAMS); const ProgramText& FLATS = FLAT;
}
