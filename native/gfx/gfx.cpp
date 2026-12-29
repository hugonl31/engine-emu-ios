#include <algorithm>
#include <mutex>
#include <array>
#include <map>
#include <vector>
#include <string>
#include "gfx.hpp"
#include <cstdio>
namespace gfx {
static std::mutex texGate; static std::vector<Texture*> texAll;
Texture::Texture() { std::lock_guard g(texGate); texAll.push_back(this); }
Texture::~Texture() { std::lock_guard g(texGate); for (size_t i = texAll.size(); i--;) if (texAll[i] == this) { texAll[i] = texAll.back(); texAll.pop_back(); break; } }
std::string texturesHeld(int most, uint64_t now) {
  std::map<std::string, std::array<double, 3>> m; { std::lock_guard g(texGate); for (const Texture* t : texAll) { char b[80]; std::snprintf(b, sizeof b, "%s %dx%d%s", t->d.name, t->d.w, t->d.h, t->d.levels > 1 ? " m" : ""); auto& q = m[b]; q[0]++; q[1] += double(t->bytes) / 1e6; if (now > t->used + 300) q[2]++; } }
  std::vector<std::pair<double, std::string>> l; for (auto& [k, q] : m) { char b[140]; std::snprintf(b, sizeof b, " %.0fx %s %.1f", q[0], k.c_str(), q[1]); std::string s = b; if (q[2] > 0) { std::snprintf(b, sizeof b, " (%.0f idle)", q[2]); s += b; } l.push_back({ q[1], s }); }
  std::sort(l.begin(), l.end(), [](auto& a, auto& b) { return a.first > b.first; }); std::string s; for (int i = 0; i < most && i < int(l.size()); i++) s += l[size_t(i)].second; return s;
}

static void (*OUT)(std::string_view) = nullptr;
void Device::log(std::string_view s) { if (OUT) OUT(s); else fprintf(stderr, "gfx: %.*s\n", int(s.size()), s.data()); }
void Device::setLog(void (*f)(std::string_view)) { OUT = f; }
int bytesOf(Format f) { switch (f) { case Format::RGBA8: case Format::RGB10A2: case Format::D24S8: case Format::BGRA8: return 4; case Format::RGBA16F: return 8; case Format::D16: return 2; default: return 0; } }
}
