// Text and numbers as JavaScript writes and reads them, and what it turns into what without being asked.
#include "lib.hpp"
#include <charconv>
#include <cstdio>

namespace rt {
Str* bareText(uint32_t n, bool wide) { const size_t w = size_t(n) << wide; Str* s = Heap::here->make<Str>(Kind::Str, sizeof(Str) + w); s->small = wide; s->aux = n; s->hash = s->name = 0; s->p = s + 1; return s; }
static uint8_t* put8(Str* s) { return const_cast<uint8_t*>(s->c8()); } static char16_t* put16(Str* s) { return const_cast<char16_t*>(s->c16()); }
Str* text(std::string_view l) { Str* s = bareText(static_cast<uint32_t>(l.size()), false); std::memcpy(put8(s), l.data(), l.size()); return s; }
Str* text16(const char16_t* p, size_t n) { bool wide = false; for (size_t i = 0; i < n && !wide; i++) wide = p[i] > 255; Str* s = bareText(static_cast<uint32_t>(n), wide); if (wide) std::memcpy(put16(s), p, n * 2); else for (size_t i = 0; i < n; i++) put8(s)[i] = static_cast<uint8_t>(p[i]); return s; }
Str* utf8(std::string_view s) {
  bool plain = true; for (char c : s) plain &= static_cast<uint8_t>(c) < 128; if (plain) return text(s); std::u16string w; w.reserve(s.size());
  for (size_t i = 0; i < s.size();) { const uint8_t c = static_cast<uint8_t>(s[i]); int k = c < 0x80 ? 0 : c >= 0xF0 ? 3 : c >= 0xE0 ? 2 : c >= 0xC0 ? 1 : -1; if (k < 0 || i + static_cast<size_t>(k) >= s.size() + (k == 0)) { w.push_back(0xFFFD); i++; continue; } uint32_t u = k == 0 ? c : c & (0x3Fu >> k); for (int j = 1; j <= k; j++) u = u << 6 | (static_cast<uint8_t>(s[i + static_cast<size_t>(j)]) & 63u); i += static_cast<size_t>(k) + 1; if (u > 0xFFFF) { u -= 0x10000; w.push_back(static_cast<char16_t>(0xD800 + (u >> 10))); w.push_back(static_cast<char16_t>(0xDC00 + (u & 1023))); } else w.push_back(static_cast<char16_t>(u)); }
  return text16(w.data(), w.size());
}
std::string narrow(const Str* s) {
  std::string r; r.reserve(s->size()); for (uint32_t i = 0; i < s->size(); i++) { uint32_t u = s->at(i); if (u >= 0xD800 && u < 0xDC00 && i + 1 < s->size() && s->at(i + 1) >= 0xDC00 && s->at(i + 1) < 0xE000) u = 0x10000 + ((u - 0xD800) << 10) + (s->at(++i) - 0xDC00u);
    if (u < 0x80) r += static_cast<char>(u); else if (u < 0x800) { r += static_cast<char>(0xC0 | u >> 6); r += static_cast<char>(0x80 | (u & 63)); } else if (u < 0x10000) { r += static_cast<char>(0xE0 | u >> 12); r += static_cast<char>(0x80 | (u >> 6 & 63)); r += static_cast<char>(0x80 | (u & 63)); } else { r += static_cast<char>(0xF0 | u >> 18); r += static_cast<char>(0x80 | (u >> 12 & 63)); r += static_cast<char>(0x80 | (u >> 6 & 63)); r += static_cast<char>(0x80 | (u & 63)); } }
  return r;
}
static void copyTo(Str* to, uint32_t at, const Str* s, uint32_t a, uint32_t n) { if (!to->wide()) std::memcpy(put8(to) + at, s->c8() + a, n); else if (s->wide()) std::memcpy(put16(to) + at, s->c16() + a, size_t(n) * 2); else { const uint8_t* q = s->c8() + a; char16_t* p = put16(to) + at; for (uint32_t i = 0; i < n; i++) p[i] = q[i]; } }
Str* join(const Str* a, const Str* b) { if (!a->size()) return const_cast<Str*>(b); if (!b->size()) return const_cast<Str*>(a); Str* s = bareText(a->size() + b->size(), a->wide() || b->wide()); copyTo(s, 0, a, 0, a->size()); copyTo(s, a->size(), b, 0, b->size()); keep(a); keep(b); return s; }
Str* cutout(const Str* s, uint32_t a, uint32_t b) { b = std::min(b, s->size()); if (a >= b) return EMPTY(); if (!a && b == s->size()) return const_cast<Str*>(s); if (b - a == 1 && s->at(a) < 256) return letter(static_cast<uint8_t>(s->at(a))); bool wide = false; if (s->wide()) for (uint32_t i = a; i < b && !wide; i++) wide = s->c16()[i] > 255; Str* r = bareText(b - a, wide); if (wide || !s->wide()) copyTo(r, 0, s, a, b - a); else for (uint32_t i = a; i < b; i++) put8(r)[i - a] = static_cast<uint8_t>(s->c16()[i]); keep(s); return r; }
Str* EMPTY() { static Str* const s = nameText(name("")); return s; }
Str* letter(uint8_t c) { static Str* const* const all = [] { Str** l = new Str*[256]; for (int i = 0; i < 256; i++) { const char k = static_cast<char>(i); l[i] = nameText(name(std::string_view(&k, 1))); } return l; }(); return all[c]; }
bool same(const Str* a, const Str* b) { if (a == b) return true; if (a->size() != b->size()) return false; if (a->name && b->name) return a->name == b->name; if (!a->wide() && !b->wide()) return !std::memcmp(a->c8(), b->c8(), a->size()); if (a->wide() && b->wide()) return !std::memcmp(a->c16(), b->c16(), size_t(a->size()) * 2); for (uint32_t i = 0; i < a->size(); i++) if (a->at(i) != b->at(i)) return false; return true; }
int order(const Str* a, const Str* b) { const uint32_t n = std::min(a->size(), b->size()); for (uint32_t i = 0; i < n; i++) if (const int d = int(a->at(i)) - int(b->at(i))) return d; return a->size() < b->size() ? -1 : a->size() > b->size(); }

// Building a text out of many pieces
void Line::add(const Str* s) { if (!s->wide() && !wide) { l.append(reinterpret_cast<const char*>(s->c8()), s->size()); return; } if (!wide) { wide = true; w.reserve(l.size() * 2); for (char c : l) w.push_back(static_cast<uint8_t>(c)); } for (uint32_t i = 0; i < s->size(); i++) w.push_back(static_cast<char16_t>(s->at(i))); }
void Line::add(std::string_view s) { if (!wide) { l.append(s); return; } for (char c : s) w.push_back(static_cast<uint8_t>(c)); }
void Line::unit(char16_t c) { if (!wide && c < 256) { l.push_back(static_cast<char>(c)); return; } if (!wide) { wide = true; for (char q : l) w.push_back(static_cast<uint8_t>(q)); } w.push_back(c); }
void Line::add(Value v) { if (v.num()) { char b[40]; add(std::string_view(b, write(v.d(), b))); } else add(toStr(v)); }
Str* Line::done() const { return wide ? text16(w.data(), w.size()) : text(l); }

// ---- numbers ----
size_t write(double d, char* o) {      // the shortest digits that give the same number again, laid out as JavaScript does
  if (d != d) { std::memcpy(o, "NaN", 3); return 3; } if (d == 0) { *o = '0'; return 1; } char* p = o; if (d < 0) { *p++ = '-'; d = -d; } if (std::isinf(d)) { std::memcpy(p, "Infinity", 8); return static_cast<size_t>(p + 8 - o); }
  if (d < 1e9 && d == static_cast<double>(static_cast<uint32_t>(d))) return static_cast<size_t>(std::to_chars(p, p + 12, static_cast<uint32_t>(d)).ptr - o);
  char b[32]; const auto r = std::to_chars(b, b + 32, d, std::chars_format::scientific); char digits[24]; int k = 0; const char* q = b; for (; q < r.ptr && *q != 'e'; q++) if (*q != '.') digits[k++] = *q; const int e = std::atoi(std::string(q + 1, static_cast<const char*>(r.ptr)).c_str()), n = e + 1; while (k > 1 && digits[k - 1] == '0') k--;
  auto put = [&](const char* s, int m) { std::memcpy(p, s, static_cast<size_t>(m)); p += m; }; auto zeros = [&](int m) { while (m-- > 0) *p++ = '0'; };
  if (k <= n && n <= 21) { put(digits, k); zeros(n - k); } else if (0 < n && n <= 21) { put(digits, n); *p++ = '.'; put(digits + n, k - n); } else if (-6 < n && n <= 0) { *p++ = '0'; *p++ = '.'; zeros(-n); put(digits, k); }
  else { *p++ = digits[0]; if (k > 1) { *p++ = '.'; put(digits + 1, k - 1); } *p++ = 'e'; *p++ = n - 1 < 0 ? '-' : '+'; p = std::to_chars(p, p + 6, std::abs(n - 1)).ptr; } return static_cast<size_t>(p - o);
}
Str* numeral(double d) { if (d >= 0 && d < 1024 && d == static_cast<uint32_t>(d)) return nameText(name(static_cast<uint32_t>(d))); char b[40]; return text(std::string_view(b, write(d, b))); }
Str* numeral(double d, int radix) {
  if (radix == 10 || d != d || std::isinf(d)) return numeral(d); std::string r; const bool minus = d < 0; d = std::fabs(d); double w = std::floor(d), f = d - w; static const char D[] = "0123456789abcdefghijklmnopqrstuvwxyz"; if (w == 0) r = "0"; while (w > 0) { r.insert(r.begin(), D[static_cast<int>(std::fmod(w, radix))]); w = std::floor(w / radix); }
  if (f > 0) { r += '.'; double delta = std::max(.5 * (std::nextafter(d, INFINITY) - d), std::nextafter(0.0, 1.0)); do { f *= radix; delta *= radix; const int k = static_cast<int>(f); r += D[k]; f -= k; if (f > .5 || (f == .5 && (k & 1))) if (f + delta > 1) { for (size_t i = r.size();;) { if (--i == r.find('.')) { break; } const char* q = std::strchr(D, r[i]); if (q - D + 1 < radix) { r[i] = D[q - D + 1]; r.resize(i + 1); break; } } break; } } while (f >= delta); }
  if (minus) r.insert(r.begin(), '-'); return text(r);
}
std::string fixed(double d, int n) {      // toFixed: of two that are equally near the larger one
  if (d != d) return "NaN"; if (std::fabs(d) >= 1e21) { char b[40]; return std::string(b, write(d, b)); } const bool minus = d < 0; double a = std::fabs(d); char b[160]; std::snprintf(b, sizeof b, "%.*f", n, a);
  if (n <= 22) { double ten = 1; for (int i = 0; i < n; i++) ten *= 10; const double p = a * ten; if (p < 9e15 && std::fma(a, ten, -p) == 0 && p - std::floor(p) == .5) { const std::string w = std::to_string(static_cast<uint64_t>(std::floor(p)) + 1); std::string r = w; if (n) { while (r.size() <= static_cast<size_t>(n)) r.insert(r.begin(), '0'); r.insert(r.size() - static_cast<size_t>(n), "."); } return (minus ? "-" : "") + r; } }
  return (minus ? "-" : "") + std::string(b);
}
bool blank(uint32_t c) { return c == 32 || (c >= 9 && c <= 13) || c == 0xA0 || c == 0xFEFF || c == 0x2028 || c == 0x2029 || c == 0x3000 || (c >= 0x2000 && c <= 0x200A) || c == 0x202F || c == 0x205F || c == 0x1680; }
// reads a number from the beginning; used: how far it came
double readNumber(const std::string& s, size_t* used) {
  size_t i = 0; if (i < s.size() && (s[i] == '+' || s[i] == '-')) i++; if (s.compare(i, 8, "Infinity") == 0) { *used = i + 8; return s[0] == '-' ? -INFINITY : INFINITY; } const size_t a = i; while (i < s.size() && s[i] >= '0' && s[i] <= '9') i++; size_t digits = i - a; if (i < s.size() && s[i] == '.') { const size_t p = i++; while (i < s.size() && s[i] >= '0' && s[i] <= '9') i++; digits += i - p - 1; } if (!digits) { *used = 0; return NAN; }
  if (i < s.size() && (s[i] | 32) == 'e') { size_t e = i + 1; if (e < s.size() && (s[e] == '+' || s[e] == '-')) e++; if (e < s.size() && s[e] >= '0' && s[e] <= '9') { while (e < s.size() && s[e] >= '0' && s[e] <= '9') e++; i = e; } } *used = i; return std::strtod(s.substr(0, i).c_str(), nullptr);
}
double number(const Str* t) {
  uint32_t a = 0, b = t->size(); while (a < b && blank(t->at(a))) a++; while (b > a && blank(t->at(b - 1))) b--; if (a == b) return 0; std::string s; for (uint32_t i = a; i < b; i++) { const uint16_t c = t->at(i); if (c > 127) return NAN; s += static_cast<char>(c); }
  if (s.size() > 2 && s[0] == '0' && std::strchr("xXbBoO", s[1])) { const int r = (s[1] | 32) == 'x' ? 16 : (s[1] | 32) == 'b' ? 2 : 8; double v = 0; for (size_t i = 2; i < s.size(); i++) { const int c = s[i] | 32, k = c >= '0' && c <= '9' ? c - '0' : c >= 'a' && c <= 'f' ? c - 'a' + 10 : 99; if (k >= r) return NAN; v = v * r + k; } return v; }
  size_t used; const double v = readNumber(s, &used); return used == s.size() ? v : NAN;
}

// ---- turning one into the other ----
static Value primitive(Value v, int want) {      // 0 anything, 1 a number, 2 a text
  if (!v.obj()) return v; Obj* o = v.o(); static const Name TS = name("toString"), VO = name("valueOf"); if (o->kind == Kind::Arr) return joined(v, letter(',')); const bool date = o->kind == Kind::Date;
  for (int i = 0; i < 2; i++) { const Value f = o->get((i == 0) == (want == 2 || (want == 0 && date)) ? TS : VO); if (f.is(Kind::Fn)) { const Value r = call(f, v); if (!r.obj()) return r; } } fail("TypeError", "cannot turn an object into a value");
}
Value toPrimitive(Value v) { return primitive(v, 0); }
double toNumberSlow(Value v) { if (v.num()) return v.d(); if (v.str()) return number(v.s()); if (v.undef() || v.hole()) return NAN; if (v.null()) return 0; if (v.boolean()) return v.b & 1; return toNumberSlow(primitive(v, 1)); }
Str* toStr(Value v) { static Str *const U = nameText(name("undefined")), *const N = nameText(name("null")), *const T = nameText(name("true")), *const F = nameText(name("false")); if (v.str()) return v.s(); if (v.num()) return numeral(v.d()); if (v.null()) return N; if (v.boolean()) return v.b & 1 ? T : F; if (v.obj()) return toStr(primitive(v, 2)); return U; }
bool truthySlow(Value v) { return v.str() ? v.s()->size() > 0 : v.obj(); }
bool equalSlow(Value a, Value b) { return a.str() && b.str() && same(a.s(), b.s()); }
bool looseEqual(Value a, Value b) { if (a.none() || b.none()) return a.none() && b.none(); if (a.obj() && b.obj()) return a.b == b.b; if (a.str() && b.str()) return same(a.s(), b.s()); if (a.obj()) a = toPrimitive(a); if (b.obj()) b = toPrimitive(b); if (a.str() && b.str()) return same(a.s(), b.s()); return num(a) == num(b); }
Value addSlow(Value a, Value b) { a = toPrimitive(a); b = toPrimitive(b); if (a.str() || b.str()) { Str* x = toStr(a); Str* y = toStr(b); return join(x, y); } return num(a) + num(b); }
bool lessSlow(Value a, Value b, int op) { a = primitive(a, 1); b = primitive(b, 1); if (a.str() && b.str()) { const int d = order(a.s(), b.s()); return op == 0 ? d < 0 : op == 1 ? d > 0 : op == 2 ? d <= 0 : d >= 0; } const double x = num(a), y = num(b); return op == 0 ? x < y : op == 1 ? x > y : op == 2 ? x <= y : x >= y; }
Str* kindOf(Value v) { static Str *const L[] = {nameText(name("undefined")), nameText(name("number")), nameText(name("string")), nameText(name("boolean")), nameText(name("function")), nameText(name("object"))}; return v.num() ? L[1] : v.str() ? L[2] : v.boolean() ? L[3] : v.is(Kind::Fn) ? L[4] : v.obj() || v.null() ? L[5] : L[0]; }
Value glue(std::initializer_list<Value> l) { char b[256]; size_t n = 0; bool simple = true; for (Value v : l) { if (v.num()) { if (n > 200) { simple = false; break; } n += write(v.d(), b + n); } else if (v.str() && !v.s()->wide() && n + v.s()->size() <= 200) { std::memcpy(b + n, v.s()->c8(), v.s()->size()); n += v.s()->size(); } else { simple = false; break; } } if (simple) return text(std::string_view(b, n)); Line q; for (Value v : l) q.add(v); return q.done(); }
}  // namespace rt
