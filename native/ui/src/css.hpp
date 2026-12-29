// Reading style sheets: words (atoms), tokens, selectors, rules. What a property means is in style.cpp.
#pragma once
#include "pen.hpp"
#include <memory>
#include <set>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <vector>
namespace ui {
using Atom = uint32_t;                                                                 // a word, kept once. Only used from the thread of the menus
Atom atom(std::string_view); const std::string& str(Atom);
// Words the code asks for by name: K_flex is atom("flex")
#define UI_WORDS(X) X(none) X(auto_) X(normal) X(inherit) X(initial) X(unset) X(block) X(inline_) X(flex) X(grid) X(contents) X(table) X(static_) X(relative) X(absolute) X(fixed) X(sticky) X(hidden) X(visible) X(scroll) X(solid) X(dashed) X(center) X(start) X(end) X(left) X(right) X(top) X(bottom) X(middle) X(baseline) X(stretch) X(safe) X(row) X(column) X(wrap) X(nowrap) X(bold) X(italic) X(transparent) X(currentcolor) X(repeat) X(both) X(all) X(ease) X(linear) X(infinite) X(span) X(dense) X(important) X(style) X(id) X(class_) X(button) X(input) X(canvas) X(svg) X(a) X(p) X(li) X(tr) X(td) X(th) X(tbody) X(thead) X(br) X(to) X(underline) X(balance) X(content) X(avoid) X(pre) X(ellipsis) X(disabled) X(checked) X(var) X(env) X(calc) X(min) X(max) X(clamp) X(minmax) X(rgba) X(rgb) X(attr) X(url) X(inset) X(path) X(circle) X(rect) X(line) X(polyline) X(g) X(text) X(width) X(height) X(d) X(cx) X(cy) X(r) X(x) X(y) X(x1) X(y1) X(x2) X(y2) X(rx) X(points) X(viewBox) X(type) X(value) X(step) X(placeholder) X(colspan) X(range) X(html) X(body) X(option) X(select) X(round) X(evenodd) X(polygon) X(ellipse) X(href) X(img) X(src) X(maxlength) X(ry) X(textarea) X(label) X(script) X(active_) X(focus_) X(colgroup)
enum Word : Atom { K_empty = 0,
#define X(w) K_##w,
UI_WORDS(X)
#undef X
K_words };
#define UI_ATOM(name) ([]() -> ::ui::Atom { static const ::ui::Atom q = ::ui::atom(name); return q; }())

enum Unit : uint8_t { U_none, U_px, U_pct, U_em, U_rem, U_vw, U_vh, U_fr, U_deg, U_s, U_ms };
struct Tok { enum T : uint8_t { Ident, Num, Str, Hash, Func, Comma, Slash, Plus, Minus, Star, Other } t = Other; Unit u = U_none; bool sp = false; Atom a = 0; double n = 0; Color c; std::vector<Tok> kids; bool is(Atom w) const { return t == Ident && a == w; } };
using Toks = std::vector<Tok>;
Toks tokens(std::string_view); bool hex(std::string_view, Color&);

struct Element; struct Complex;
struct Simple { enum K : uint8_t { Tag, Id, Class, Attr, Is, Not, Has, First, Last, FirstType, LastType, Nth, Empty, Root, Disabled, Enabled, Checked, Active, Focus, Never } k; Atom a = 0, v = 0; char op = 0; int na = 0, nb = 0; std::vector<Complex> list; };
struct Compound { char comb = 0; std::vector<Simple> s; };                               // comb: how it hangs on the one before: ' ' > + ~
enum Pseudo : uint8_t { P_none, P_before, P_after, P_track, P_thumb, P_other };
struct Complex { std::vector<Compound> c; uint32_t spec = 0; Pseudo pseudo = P_none; };
std::set<std::string>& strange();      // selectors nobody here knows: a rule with one never holds. The play test counts each as a mistake
std::vector<Complex> selectors(std::string_view); bool matches(const Element*, const Complex&, const Element* scope = nullptr);

enum Prop : uint16_t;
struct Decl { Prop p; Atom custom = 0; bool important = false, vars = false; Toks v; };
std::vector<Decl> declarations(std::string_view);
struct MediaTerm { enum K : uint8_t { MinW, MaxW, MinH, MaxH, Reduce, Hover, Fine, No } k; double v; }; using Media = std::vector<std::vector<MediaTerm>>; Media media(std::string_view);
struct Env { double W = 440, H = 956, top = 0, right = 0, bottom = 0, left = 0, dpr = 3; bool reduce = false, hover = false; bool operator==(const Env&) const = default; };
bool holds(const Media&, const Env&);
struct Rule { std::vector<Complex> sel; std::shared_ptr<std::vector<Decl>> d; int media = -1; int origin = 1; uint32_t order = 0; };
struct Keyframes { std::vector<std::pair<double, std::shared_ptr<std::vector<Decl>>>> at; };
struct Sheet { struct Hit { uint32_t rule, sel; }; std::vector<Rule> rules; std::vector<Media> medias; std::vector<char> on; std::unordered_map<Atom, Keyframes> frames; std::unordered_map<Atom, std::vector<Hit>> byId, byClass, byTag, byAttr; std::vector<Hit> any; std::vector<Complex> pressed; std::unordered_set<Atom> inHas, named; bool siblings = false;
  void add(std::string_view css, int origin); void env(const Env&); };
}
