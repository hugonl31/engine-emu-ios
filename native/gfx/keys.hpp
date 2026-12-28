// Names as the web version writes them ('haze', 'lampsAt[0]'), turned into numbers while compiling
#pragma once
#include <array>
#include <cstdint>
#include <initializer_list>
#include <span>
#include <string_view>
#include <vector>
namespace gfx {
constexpr uint32_t hashOf(const char* s) { uint32_t h = 2166136261u; while (*s) h = (h ^ uint8_t(*s++)) * 16777619u; return h; }
struct Key { uint32_t h = 0; constexpr Key() = default; constexpr Key(const char* s) : h(hashOf(s)) {} constexpr explicit Key(uint32_t v) : h(v) {} constexpr bool operator==(const Key&) const = default; };
// one number, or up to 16, or a look at somebody else's floats
struct Val {
  float v[16]; int n = 0; const float* far = nullptr; bool list = false;
  Val() = default; template <class T> requires std::is_arithmetic_v<T> Val(T x) : n(1) { v[0] = float(x); }
  template <class T> requires std::is_arithmetic_v<T> Val(std::initializer_list<T> l) { put(l.begin(), l.size()); } template <class T, size_t N> requires std::is_arithmetic_v<std::remove_const_t<T>> Val(std::span<T, N> s) { put(s.data(), s.size()); }
  template <class T> Val(const std::vector<T>& s) { put(s.data(), s.size()); } template <class T, size_t N> Val(const T (&s)[N]) { put(s, N); } template <class T, size_t N> Val(const std::array<T, N>& s) { put(s.data(), N); }
  const float* data() const { return far ? far : v; } int size() const { return n; } float& operator[](size_t i) { return v[i]; } float operator[](size_t i) const { return data()[i]; }
  void push(double x) { if (n < 16) v[n++] = float(x); list = true; }
private: template <class T> void put(const T* p, size_t c) { list = true; n = int(c < 16 ? c : 16); for (int i = 0; i < n; i++) v[i] = float(p[i]); }
};
}
