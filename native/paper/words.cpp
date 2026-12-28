// What the canvas is told in words: colours, fonts, modes, outlines written as in SVG.
#include "words.hpp"
#include <mutex>
#include <unordered_map>
namespace paper {

// ---- numbers and letters ----
bool number(const char*& p, const char* e, double& v) {      // as in CSS and SVG: 1, -.5, +1e3. p goes behind it
  const char* s = p; bool neg = false; if (s < e && (*s == '-' || *s == '+')) neg = *s++ == '-'; uint64_t m = 0; int ten = 0; bool any = false;
  for (; s < e && *s >= '0' && *s <= '9'; s++) { any = true; if (m < 100000000000000000u) m = m * 10 + uint64_t(*s - '0'); else ten++; }
  if (s < e && *s == '.' && ((s + 1 < e && s[1] >= '0' && s[1] <= '9') || any)) for (s++; s < e && *s >= '0' && *s <= '9'; s++) { any = true; if (m < 100000000000000000u) { m = m * 10 + uint64_t(*s - '0'); ten--; } }
  if (!any) return false;
  if (s + 1 < e && (*s == 'e' || *s == 'E')) { const char* q = s + 1; bool less = false; if (*q == '-' || *q == '+') less = *q++ == '-'; if (q < e && *q >= '0' && *q <= '9') { int x = 0; for (; q < e && *q >= '0' && *q <= '9'; q++) if (x < 9999) x = x * 10 + (*q - '0'); ten += less ? -x : x; s = q; } }
  v = ten == 0 ? double(m) : ten > 0 ? double(m) * std::pow(10., ten) : ten >= -22 ? double(m) / std::pow(10., -ten) : double(m) * std::pow(10., ten); if (neg) v = -v; p = s; return true;
}
static bool gap(char c) { return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\f'; }
static char low(char c) { return c >= 'A' && c <= 'Z' ? char(c + 32) : c; }
static std::string_view trim(std::string_view s) { while (!s.empty() && gap(s.front())) s.remove_prefix(1); while (!s.empty() && gap(s.back())) s.remove_suffix(1); return s; }
static bool same(std::string_view s, std::string_view small) { if (s.size() != small.size()) return false; for (size_t i = 0; i < s.size(); i++) if (low(s[i]) != small[i]) return false; return true; }
char32_t next(std::string_view s, size_t& i) {
  const auto at = [&](size_t k) { return k < s.size() ? uint8_t(s[k]) : 0u; }; const unsigned c = at(i); const int n = c < 0x80 ? 0 : c >> 5 == 6 ? 1 : c >> 4 == 14 ? 2 : c >> 3 == 30 ? 3 : -1; i++; if (n <= 0) return n ? 0xfffd : c;
  char32_t q = c & (0x3fu >> n); for (int k = 0; k < n; k++) { const unsigned d = at(i); if (d >> 6 != 2) return 0xfffd; q = q << 6 | (d & 63); i++; } return q;
}

// ---- what is not there ----
static std::mutex missLock; static std::map<std::string, int>& misses() { static std::map<std::string, int> m; return m; }
void miss(std::string_view w) { std::lock_guard<std::mutex> l(missLock); misses()[std::string(w)]++; }
std::map<std::string, int> missed() { std::lock_guard<std::mutex> l(missLock); return misses(); }
void forgetMissed() { std::lock_guard<std::mutex> l(missLock); misses().clear(); }

// ---- colours ----
static const char* const NAMES = "aliceblue f0f8ff antiquewhite faebd7 aqua 00ffff aquamarine 7fffd4 azure f0ffff beige f5f5dc bisque ffe4c4 black 000000 blanchedalmond ffebcd blue 0000ff blueviolet 8a2be2 brown a52a2a burlywood deb887 cadetblue 5f9ea0 chartreuse 7fff00 chocolate d2691e coral ff7f50 cornflowerblue 6495ed cornsilk fff8dc crimson dc143c cyan 00ffff darkblue 00008b darkcyan 008b8b darkgoldenrod b8860b darkgray a9a9a9 darkgreen 006400 darkgrey a9a9a9 darkkhaki bdb76b darkmagenta 8b008b darkolivegreen 556b2f darkorange ff8c00 darkorchid 9932cc darkred 8b0000 darksalmon e9967a darkseagreen 8fbc8f darkslateblue 483d8b darkslategray 2f4f4f darkslategrey 2f4f4f darkturquoise 00ced1 darkviolet 9400d3 deeppink ff1493 deepskyblue 00bfff dimgray 696969 dimgrey 696969 dodgerblue 1e90ff firebrick b22222 floralwhite fffaf0 forestgreen 228b22 fuchsia ff00ff gainsboro dcdcdc ghostwhite f8f8ff gold ffd700 goldenrod daa520 gray 808080 green 008000 greenyellow adff2f grey 808080 honeydew f0fff0 hotpink ff69b4 indianred cd5c5c indigo 4b0082 ivory fffff0 khaki f0e68c lavender e6e6fa lavenderblush fff0f5 lawngreen 7cfc00 lemonchiffon fffacd lightblue add8e6 lightcoral f08080 lightcyan e0ffff lightgoldenrodyellow fafad2 lightgray d3d3d3 lightgreen 90ee90 lightgrey d3d3d3 lightpink ffb6c1 lightsalmon ffa07a lightseagreen 20b2aa lightskyblue 87cefa lightslategray 778899 lightslategrey 778899 lightsteelblue b0c4de lightyellow ffffe0 lime 00ff00 limegreen 32cd32 linen faf0e6 magenta ff00ff maroon 800000 mediumaquamarine 66cdaa mediumblue 0000cd mediumorchid ba55d3 mediumpurple 9370db mediumseagreen 3cb371 mediumslateblue 7b68ee mediumspringgreen 00fa9a mediumturquoise 48d1cc mediumvioletred c71585 midnightblue 191970 mintcream f5fffa mistyrose ffe4e1 moccasin ffe4b5 navajowhite ffdead navy 000080 oldlace fdf5e6 olive 808000 olivedrab 6b8e23 orange ffa500 orangered ff4500 orchid da70d6 palegoldenrod eee8aa palegreen 98fb98 paleturquoise afeeee palevioletred db7093 papayawhip ffefd5 peachpuff ffdab9 peru cd853f pink ffc0cb plum dda0dd powderblue b0e0e6 purple 800080 rebeccapurple 663399 red ff0000 rosybrown bc8f8f royalblue 4169e1 saddlebrown 8b4513 salmon fa8072 sandybrown f4a460 seagreen 2e8b57 seashell fff5ee sienna a0522d silver c0c0c0 skyblue 87ceeb slateblue 6a5acd slategray 708090 slategrey 708090 snow fffafa springgreen 00ff7f steelblue 4682b4 tan d2b48c teal 008080 thistle d8bfd8 tomato ff6347 turquoise 40e0d0 violet ee82ee wheat f5deb3 white ffffff whitesmoke f5f5f5 yellow ffff00 yellowgreen 9acd32 ";
static int hex(char c) { return c >= '0' && c <= '9' ? c - '0' : low(c) >= 'a' && low(c) <= 'f' ? low(c) - 'a' + 10 : -1; }
static Hue of(double r, double g, double b, double a) { const auto k = [](double v) { return uint32_t(std::lround(std::clamp(v, 0., 255.))); }; return { k(r) | k(g) << 8 | k(b) << 16 | 0xff000000u, std::clamp(a, 0., 1.) }; }
static bool parse(std::string_view s, Hue& to) {
  s = trim(s); if (s.empty()) return false;
  if (s[0] == '#') { int q[8]; const size_t n = s.size() - 1; if (n != 3 && n != 4 && n != 6 && n != 8) return false; for (size_t i = 0; i < n; i++) if ((q[i] = hex(s[i + 1])) < 0) return false; const bool one = n < 5; const auto v = [&](int i) { return one ? q[i] * 17 : q[i * 2] * 16 + q[i * 2 + 1]; }; to = of(v(0), v(1), v(2), n == 4 || n == 8 ? v(3) / 255. : 1); return true; }
  const size_t o = s.find('('); if (o != std::string_view::npos && s.back() == ')') {
    const std::string_view f = trim(s.substr(0, o)); const bool rgb = same(f, "rgb") || same(f, "rgba"), hsl = same(f, "hsl") || same(f, "hsla"); if (!rgb && !hsl) return false;
    const char *p = s.data() + o + 1, *e = s.data() + s.size() - 1; double v[4] = { 0, 0, 0, 1 }; int n = 0; bool part[4] = {};
    while (true) { while (p < e && (gap(*p) || *p == ',' || *p == '/')) p++; if (p >= e) break; if (n == 4 || !number(p, e, v[n])) return false; if (p < e && *p == '%') { part[n] = true; p++; } else if (hsl && n == 0) { if (e - p >= 3 && same({ p, 3 }, "deg")) p += 3; else if (e - p >= 4 && same({ p, 4 }, "turn")) { p += 4; v[0] *= 360; } else if (e - p >= 3 && same({ p, 3 }, "rad")) { p += 3; v[0] *= 180 / M_PI; } } n++; }
    if (n < 3) return false; if (part[3]) v[3] /= 100;
    if (rgb) { for (int i = 0; i < 3; i++) if (part[i]) v[i] *= 2.55; to = of(v[0], v[1], v[2], v[3]); return true; }
    const double S = std::clamp(v[1], 0., 100.) / 100, L = std::clamp(v[2], 0., 100.) / 100, H = std::fmod(std::fmod(v[0], 360) + 360, 360) / 30, A = S * std::min(L, 1 - L); const auto k = [&](double q) { const double t = std::fmod(q + H, 12); return 255 * (L - A * std::max(-1., std::min({ t - 3, 9 - t, 1. }))); }; to = of(k(0), k(8), k(4), v[3]); return true;
  }
  if (same(s, "transparent")) { to = { 0, 0 }; return true; }
  static const std::unordered_map<std::string, uint32_t> names = [] { std::unordered_map<std::string, uint32_t> m; std::string_view t = NAMES; while (!t.empty()) { const size_t i = t.find(' '); const std::string k(t.substr(0, i)); uint32_t v = 0; for (int j = 0; j < 6; j++) v = v << 4 | uint32_t(hex(t[i + 1 + size_t(j)])); m[k] = v >> 16 | (v & 0xff00) | (v & 255) << 16 | 0xff000000u; t.remove_prefix(i + 8); } return m; }();
  std::string k; for (const char c : s) k += low(c); const auto q = names.find(k); if (q == names.end()) return false; to = { q->second, 1 }; return true;
}
struct Hash { using is_transparent = void; size_t operator()(std::string_view s) const { return std::hash<std::string_view>{}(s); } };
bool read(std::string_view s, Hue& to) {
  struct Known { Hue h; bool ok; }; static thread_local std::unordered_map<std::string, Known, Hash, std::equal_to<>> kept; const auto q = kept.find(s); if (q != kept.end()) { if (q->second.ok) to = q->second.h; return q->second.ok; }
  Hue h; const bool ok = parse(s, h); if (kept.size() > 20000) kept.clear(); kept.emplace(std::string(s), Known{ h, ok }); if (ok) to = h; return ok;
}
Hue hue(std::string_view s) { Hue h; read(s, h); return h; }
std::string Hue::s() const {
  char t[64]; if (std::lround(a * 255) >= 255) { std::snprintf(t, sizeof t, "#%02x%02x%02x", r(), g(), b()); return t; }
  const long A = std::lround(a * 255); double q = std::round(A / 2.55) / 100; if (std::lround(q * 255) != A) q = std::round(A / .255) / 1000; const long m = std::lround(q * 1000); std::string f; if (m == 0) f = "0"; else { std::snprintf(t, sizeof t, ".%03ld", m); f = t; while (f.back() == '0') f.pop_back(); f = "0" + f; }
  std::snprintf(t, sizeof t, "rgba(%d, %d, %d, %s)", r(), g(), b(), f.c_str()); return t;
}

// ---- modes ----
template <class E> struct Named { std::string_view s; E v; };
static constexpr Named<Lay> LAYS[] = { { "source-over", Lay::SourceOver }, { "source-in", Lay::SourceIn }, { "source-out", Lay::SourceOut }, { "source-atop", Lay::SourceAtop }, { "destination-over", Lay::DestinationOver }, { "destination-in", Lay::DestinationIn }, { "destination-out", Lay::DestinationOut }, { "destination-atop", Lay::DestinationAtop }, { "lighter", Lay::Lighter }, { "copy", Lay::Copy }, { "xor", Lay::Xor }, { "multiply", Lay::Multiply }, { "screen", Lay::Screen }, { "overlay", Lay::Overlay }, { "darken", Lay::Darken }, { "lighten", Lay::Lighten }, { "color-dodge", Lay::ColorDodge }, { "color-burn", Lay::ColorBurn }, { "hard-light", Lay::HardLight }, { "soft-light", Lay::SoftLight }, { "difference", Lay::Difference }, { "exclusion", Lay::Exclusion }, { "hue", Lay::HueOnly }, { "saturation", Lay::Saturation }, { "color", Lay::Color }, { "luminosity", Lay::Luminosity } };
static constexpr Named<Cap> CAPS[] = { { "butt", Cap::Butt }, { "round", Cap::Round }, { "square", Cap::Square } }; static constexpr Named<Join> JOINS[] = { { "miter", Join::Miter }, { "round", Join::Round }, { "bevel", Join::Bevel } };
static constexpr Named<Align> ALIGNS[] = { { "start", Align::Start }, { "left", Align::Left }, { "center", Align::Center }, { "right", Align::Right }, { "end", Align::End } }; static constexpr Named<Base> BASES[] = { { "alphabetic", Base::Alphabetic }, { "middle", Base::Middle }, { "top", Base::Top }, { "bottom", Base::Bottom }, { "ideographic", Base::Ideographic }, { "hanging", Base::Hanging } };
static constexpr Named<Smooth> SMOOTHS[] = { { "low", Smooth::Low }, { "medium", Smooth::Medium }, { "high", Smooth::High } };
template <class E, size_t N> static bool pick(const Named<E> (&l)[N], std::string_view s, E& v) { for (auto& q : l) if (q.s == s) { v = q.v; return true; } return false; }
template <class E, size_t N> static std::string_view say(const Named<E> (&l)[N], E v) { for (auto& q : l) if (q.v == v) return q.s; return {}; }
template <> Word<Lay, Lay::SourceOver>& Word<Lay, Lay::SourceOver>::operator=(std::string_view s) { if (!pick(LAYS, s, v)) miss("mode " + std::string(s)); return *this; } template <> std::string_view Word<Lay, Lay::SourceOver>::s() const { return say(LAYS, v); }
template <> Word<Cap, Cap::Butt>& Word<Cap, Cap::Butt>::operator=(std::string_view s) { pick(CAPS, s, v); return *this; } template <> std::string_view Word<Cap, Cap::Butt>::s() const { return say(CAPS, v); }
template <> Word<Join, Join::Miter>& Word<Join, Join::Miter>::operator=(std::string_view s) { pick(JOINS, s, v); return *this; } template <> std::string_view Word<Join, Join::Miter>::s() const { return say(JOINS, v); }
template <> Word<Align, Align::Start>& Word<Align, Align::Start>::operator=(std::string_view s) { pick(ALIGNS, s, v); return *this; } template <> std::string_view Word<Align, Align::Start>::s() const { return say(ALIGNS, v); }
template <> Word<Base, Base::Alphabetic>& Word<Base, Base::Alphabetic>::operator=(std::string_view s) { pick(BASES, s, v); return *this; } template <> std::string_view Word<Base, Base::Alphabetic>::s() const { return say(BASES, v); }
template <> Word<Smooth, Smooth::Low>& Word<Smooth, Smooth::Low>::operator=(std::string_view s) { pick(SMOOTHS, s, v); return *this; } template <> std::string_view Word<Smooth, Smooth::Low>::s() const { return say(SMOOTHS, v); }

// ---- fonts ----
struct Given { std::string family; int weight; bool italic; const Cut *upright, *slanted; };
static std::mutex fontLock; static std::vector<Given>& given() { static std::vector<Given> l; return l; }
bool addFont(std::string_view family, int weight, bool italic, const std::string& file) { const Cut *a = cutFrom(file, false), *b = italic ? a : cutFrom(file, true); if (!a) { miss("the font file " + file); return false; } std::lock_guard<std::mutex> l(fontLock); given().push_back({ std::string(family), weight, italic, a, b }); return true; }
static int far(int want, int has) {      // how badly a weight fits, by the rules of CSS
  if (want == has) return 0; if (want >= 400 && want <= 500) return has > want && has <= 500 ? has - want : has < want ? 1000 + want - has : 2000 + has - want; if (want < 400) return has < want ? want - has : 1000 + has - want; return has > want ? has - want : 1000 + want - has;
}
static const Cut* cut(const std::string& family, int weight, bool italic) {
  std::string low_; for (const char c : family) low_ += low(c); { std::lock_guard<std::mutex> l(fontLock); const Given* best = nullptr; int bad = 1 << 30; for (auto& q : given()) if (same(q.family, low_)) { const int d = far(weight, q.weight) + (q.italic != italic ? 5000 : 0); if (d < bad) { bad = d; best = &q; } } if (best) return italic ? best->slanted : best->upright; }
  return cutOf(family, weight, italic);
}
static Ref<FontN> font(std::string_view s) {
  auto f = Ref<FontN>(new FontN); s = trim(s); bool sized = false; std::string size;
  while (!s.empty() && !sized) {      // style and weight in any order, then the size
    size_t i = 0; while (i < s.size() && !gap(s[i])) i++; std::string_view w = s.substr(0, i); const char *p = w.data(), *e = p + w.size(); double v = 0;
    if (same(w, "italic") || same(w, "oblique")) f->italic = true; else if (same(w, "bold")) f->weight = 700; else if (same(w, "bolder")) f->weight = 700; else if (same(w, "lighter")) f->weight = 100; else if (same(w, "normal")) {} else if (same(w, "small-caps")) miss("small-caps");
    else if (number(p, e, v)) { if (p == e) { if (v < 1 || v > 1000) return nullptr; f->weight = int(v); } else { std::string_view u(p, size_t(e - p)); u = u.substr(0, u.find('/')); const double k = same(u, "px") ? 1 : same(u, "pt") ? 4 / 3. : same(u, "em") ? 10 : same(u, "rem") ? 16 : same(u, "%") ? .1 : 0; if (k == 0 || v < 0) return nullptr; f->px = v * k; sized = true; } }
    else return nullptr;
    s = trim(s.substr(i));
  }
  if (!sized || s.empty()) return nullptr; if (s[0] == '/') { size_t i = 1; while (i < s.size() && gap(s[i])) i++; while (i < s.size() && !gap(s[i])) i++; s = trim(s.substr(i)); }
  char t[64]; if (f->italic) f->css = "italic "; if (f->weight == 700) f->css += "bold "; else if (f->weight != 400) f->css += std::to_string(f->weight) + " "; std::snprintf(t, sizeof t, "%.6g", f->px); f->css += t; f->css += "px "; bool first = true;
  while (!s.empty()) { std::string_view w; if (s[0] == '"' || s[0] == '\'') { const size_t i = s.find(s[0], 1); if (i == std::string_view::npos) return nullptr; w = s.substr(1, i - 1); s = trim(s.substr(i + 1)); if (!s.empty()) { if (s[0] != ',') return nullptr; s = trim(s.substr(1)); if (s.empty()) return nullptr; } } else { const size_t i = s.find(','); w = trim(s.substr(0, i)); if (w.empty()) return nullptr; s = i == std::string_view::npos ? std::string_view() : trim(s.substr(i + 1)); if (i != std::string_view::npos && s.empty()) return nullptr; }
    f->css += first ? "" : ", "; first = false; bool bare = !w.empty(); for (const char c : w) if (!(hex(c) >= 0 || (low(c) >= 'a' && low(c) <= 'z') || (c >= '0' && c <= '9') || c == '-' || c == '_')) bare = false; f->css += bare ? std::string(w) : '"' + std::string(w) + '"'; f->families.emplace_back(w); if (const Cut* c = cut(f->families.back(), f->weight, f->italic)) f->cuts.push_back(c); }
  if (f->cuts.empty()) if (const Cut* c = cut("sans-serif", f->weight, f->italic)) f->cuts.push_back(c); if (f->cuts.empty()) miss("a font for " + f->css); return f;
}
FontWord::FontWord() { static const Ref<FontN> first = [] { auto q = font("10px sans-serif"); return q; }(); f = first; }
FontWord& FontWord::operator=(std::string_view s) { static thread_local std::unordered_map<std::string, Ref<FontN>, Hash, std::equal_to<>> kept; auto q = kept.find(s); if (q == kept.end()) { if (kept.size() > 3000) kept.clear(); q = kept.emplace(std::string(s), font(s)).first; } if (q->second) f = q->second; return *this; }

// ---- outlines written as in SVG ----
void Path::svg(std::string_view s) {      // up to the first fault, as in the browser
  const char *p = s.data(), *e = p + s.size(); const auto skip = [&](bool comma) { while (p < e && gap(*p)) p++; if (comma && p < e && *p == ',') { p++; while (p < e && gap(*p)) p++; } }; bool more = false; const auto num = [&](double& v) { skip(more); more = true; return number(p, e, v); }; const auto flag = [&](bool& v) { skip(true); if (p >= e || (*p != '0' && *p != '1')) return false; v = *p++ == '1'; return true; };
  char was = 0; double x = 0, y = 0, hx = 0, hy = 0, x0 = 0, y0 = 0;      // hx, hy: the last handle
  for (char k = 0; ; ) {
    skip(false); if (p >= e) return; const char c = *p; const bool letter = low(c) >= 'a' && low(c) <= 'z'; if (letter) { k = c; p++; more = false; } else if (!k || low(k) == 'z') return; else { if (k == 'M') k = 'L'; else if (k == 'm') k = 'l'; more = true; } if (!was && low(k) != 'm') return;
    const char K = low(k); const double ox = k == K ? x : 0, oy = k == K ? y : 0; double a, b, c1, d1, u, v;
    switch (K) {
      case 'm': if (!num(u) || !num(v)) return; x = x0 = ox + u; y = y0 = oy + v; moveTo(x, y); break;
      case 'l': if (!num(u) || !num(v)) return; lineTo(x = ox + u, y = oy + v); break;
      case 'h': if (!num(u)) return; lineTo(x = ox + u, y); break;
      case 'v': if (!num(v)) return; lineTo(x, y = oy + v); break;
      case 'c': if (!num(a) || !num(b) || !num(c1) || !num(d1) || !num(u) || !num(v)) return; hx = ox + c1; hy = oy + d1; bezierCurveTo(ox + a, oy + b, hx, hy, x = ox + u, y = oy + v); break;
      case 's': if (!num(c1) || !num(d1) || !num(u) || !num(v)) return; a = was == 'c' || was == 's' ? 2 * x - hx : x; b = was == 'c' || was == 's' ? 2 * y - hy : y; hx = ox + c1; hy = oy + d1; bezierCurveTo(a, b, hx, hy, x = ox + u, y = oy + v); break;
      case 'q': if (!num(a) || !num(b) || !num(u) || !num(v)) return; hx = ox + a; hy = oy + b; quadraticCurveTo(hx, hy, x = ox + u, y = oy + v); break;
      case 't': if (!num(u) || !num(v)) return; hx = was == 'q' || was == 't' ? 2 * x - hx : x; hy = was == 'q' || was == 't' ? 2 * y - hy : y; quadraticCurveTo(hx, hy, x = ox + u, y = oy + v); break;
      case 'a': { double turn; bool big, way; if (!num(a) || !num(b) || !num(turn) || !flag(big) || !flag(way)) return; more = true; if (!num(u) || !num(v)) return; u += ox; v += oy; a = std::abs(a); b = std::abs(b); if (u == x && v == y) break; if (a == 0 || b == 0) { lineTo(x = u, y = v); break; }
        const double lean = turn * M_PI / 180, C = std::cos(lean), S = std::sin(lean), dx = (x - u) / 2, dy = (y - v) / 2, X = C * dx + S * dy, Y = C * dy - S * dx, q = X * X / (a * a) + Y * Y / (b * b); if (q > 1) { a *= std::sqrt(q); b *= std::sqrt(q); }
        const double n = a * a * b * b - a * a * Y * Y - b * b * X * X, w = a * a * Y * Y + b * b * X * X, r = (big == way ? -1 : 1) * std::sqrt(std::max(0., n / w)), cx = r * a * Y / b, cy = -r * b * X / a, A = std::atan2((Y - cy) / b, (X - cx) / a); double D = std::atan2((-Y - cy) / b, (-X - cx) / a) - A; if (way && D < 0) D += 2 * M_PI; if (!way && D > 0) D -= 2 * M_PI;
        round(C * cx - S * cy + (x + u) / 2, S * cx + C * cy + (y + v) / 2, a, b, lean, A, D); lx = x = u; ly = y = v; t.p[t.p.size() - 2] = u; t.p[t.p.size() - 1] = v; break; }
      case 'z': closePath(); x = x0; y = y0; break;
      default: return;
    }
    was = K;
  }
}
} // namespace paper
