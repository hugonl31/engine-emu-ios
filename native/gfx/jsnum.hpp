// Numbers as JavaScript reckons them, where a difference would show
#pragma once
#include <cmath>
#include <cstdint>
#include <initializer_list>
#include <limits>
namespace gfx {
constexpr double PI = 3.141592653589793, TAU = PI * 2;
inline double mn(double a, double b) { return a != a || b != b ? std::numeric_limits<double>::quiet_NaN() : a < b ? a : b; } inline double mx(double a, double b) { return a != a || b != b ? std::numeric_limits<double>::quiet_NaN() : a > b ? a : b; }
inline double jround(double x) { const double r = std::ceil(x); return r - .5 > x ? r - 1 : r; }
inline double jhypot(double x, double y) { x = std::fabs(x); y = std::fabs(y); if (std::isinf(x) || std::isinf(y)) return std::numeric_limits<double>::infinity(); const double m = x > y ? x : y; if (x != x || y != y) return std::numeric_limits<double>::quiet_NaN(); if (m == 0) return 0; double s = 0, k = 0; for (double v : { x, y }) { const double n = v / m, q = n * n - k, p = s + q; k = (p - s) - q; s = p; } return std::sqrt(s) * m; }      // as V8 adds up
inline int32_t int32(double d) { if (d >= -2147483648. && d <= 2147483647.) return int32_t(d); if (!std::isfinite(d)) return 0; d = std::fmod(std::trunc(d), 4294967296.); if (d < 0) d += 4294967296.; return int32_t(uint32_t(d)); }
inline uint32_t imul(uint32_t a, uint32_t b) { return a * b; }
inline double clamp1(double x) { return x < 0 ? 0 : x > 1 ? 1 : x; }
}
