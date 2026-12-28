#include "gfx.hpp"
#include <cstdio>
namespace gfx {
static void (*OUT)(std::string_view) = nullptr;
void Device::log(std::string_view s) { if (OUT) OUT(s); else fprintf(stderr, "gfx: %.*s\n", int(s.size()), s.data()); }
void Device::setLog(void (*f)(std::string_view)) { OUT = f; }
int bytesOf(Format f) { switch (f) { case Format::RGBA8: case Format::RGB10A2: case Format::D24S8: case Format::BGRA8: return 4; case Format::RGBA16F: return 8; case Format::D16: return 2; default: return 0; } }
}
