// From how far each point is covered by the letters (0 to 255) to the painted run: colour, and the shadow behind it. The same for every TextEngine
#pragma once
#include "text.hpp"
#include <algorithm>
#include <cmath>
#include <vector>
namespace gfx {
inline void ink(const std::vector<uint8_t>& cover, const Brush& b, int w, int h, uint8_t* out) {
  std::vector<float> S; if (b.blur > 0 && b.sa > 0) { const double d = b.blur / 2; const int R = std::max(1, int(std::ceil(d * 3))); std::vector<float> K(size_t(R) + 1); double sum = 0; for (int i = 0; i <= R; i++) { K[size_t(i)] = float(std::exp(-i * i / (2 * d * d))); sum += K[size_t(i)] * (i ? 2 : 1); } for (auto& k : K) k = float(k / sum); std::vector<float> T(size_t(w) * size_t(h)); S.resize(T.size()); for (int y = 0; y < h; y++) for (int x = 0; x < w; x++) { float v = 0; for (int i = -R; i <= R; i++) if (x + i >= 0 && x + i < w) v += cover[size_t(y) * size_t(w) + size_t(x + i)] * K[size_t(std::abs(i))]; T[size_t(y) * size_t(w) + size_t(x)] = v; } for (int y = 0; y < h; y++) for (int x = 0; x < w; x++) { float v = 0; for (int i = -R; i <= R; i++) if (y + i >= 0 && y + i < h) v += T[size_t(y + i) * size_t(w) + size_t(x)] * K[size_t(std::abs(i))]; S[size_t(y) * size_t(w) + size_t(x)] = v; } }
  for (size_t i = 0; i < cover.size(); i++) { const double a = cover[i] / 255. * b.a, s_ = S.empty() ? 0 : double(S[i]) / 255 * b.sa * b.a * (1 - a); const double A = a + s_; if (A <= 0) continue; out[i * 4] = uint8_t(b.r * a + b.sr * s_ + .5); out[i * 4 + 1] = uint8_t(b.g * a + b.sg * s_ + .5); out[i * 4 + 2] = uint8_t(b.b * a + b.sb * s_ + .5); out[i * 4 + 3] = uint8_t(A * 255 + .5); }
}
}
