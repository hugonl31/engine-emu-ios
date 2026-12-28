// What an element looks like, worked out: the result of all rules that fit it. Four parts, so that a change of colour does not lay out the page again.
#pragma once
#include "css.hpp"
namespace ui {
#define UI_PROPS(X) X(display) X(position) X(top) X(right) X(bottom) X(left) X(inset) X(z_index) X(width) X(height) X(min_width) X(max_width) X(min_height) X(max_height) X(box_sizing) X(aspect_ratio) \
 X(margin) X(margin_top) X(margin_right) X(margin_bottom) X(margin_left) X(padding) X(padding_top) X(padding_right) X(padding_bottom) X(padding_left) \
 X(border) X(border_top) X(border_right) X(border_bottom) X(border_left) X(border_width) X(border_style) X(border_color) X(border_top_width) X(border_right_width) X(border_bottom_width) X(border_left_width) X(border_top_color) X(border_right_color) X(border_bottom_color) X(border_left_color) X(border_radius) X(border_collapse) X(border_spacing) \
 X(overflow) X(overflow_x) X(overflow_y) X(opacity) X(visibility) X(pointer_events) X(touch_action) X(overscroll_behavior) X(color) X(background) X(background_color) X(background_image) X(box_shadow) X(text_shadow) X(filter) X(outline) X(outline_offset) X(outline_color) X(outline_width) \
 X(font) X(font_family) X(font_size) X(font_weight) X(font_style) X(font_variant_numeric) X(line_height) X(letter_spacing) X(text_align) X(white_space) X(text_overflow) X(text_wrap) X(text_decoration) X(text_decoration_color) X(text_decoration_thickness) X(text_decoration_line) X(text_underline_offset) X(vertical_align) X(writing_mode) \
 X(flex) X(flex_direction) X(flex_wrap) X(flex_flow) X(flex_grow) X(flex_shrink) X(flex_basis) X(order) X(justify_content) X(align_items) X(align_self) X(align_content) X(justify_items) X(justify_self) X(place_items) X(place_content) X(place_self) X(gap) X(row_gap) X(column_gap) \
 X(grid_template) X(grid_template_columns) X(grid_template_rows) X(grid_template_areas) X(grid_area) X(grid_row) X(grid_column) X(grid_row_start) X(grid_row_end) X(grid_column_start) X(grid_column_end) X(grid_auto_flow) X(grid_auto_columns) X(grid_auto_rows) \
 X(transform) X(transform_origin) X(transition) X(animation) X(content) X(fill) X(stroke) X(stroke_width) X(stroke_linecap) X(stroke_linejoin) X(stroke_dasharray) X(text_anchor) X(clip_path) X(columns) X(break_before) X(break_inside) X(list_style) X(user_select) X(backdrop_filter)
enum Prop : uint16_t { Pr_none = 0,
#define X(p) Pr_##p,
UI_PROPS(X)
#undef X
Pr_count };
Prop propOf(std::string_view name); const char* propName(Prop);

template <class T> struct Deep { std::shared_ptr<T> p; bool operator==(const Deep& o) const { return p == o.p || (p && o.p && *p == *o.p); } explicit operator bool() const { return !!p; } T* operator->() const { return p.get(); } T& operator*() const { return *p; } };
// A length: points, share of the parent, or a small sum with min and max where both are mixed
struct Calc { enum Op : uint8_t { Leaf, Add, Mul, Min, Max } op = Leaf; double px = 0, pct = 0, k = 1; std::vector<Calc> l; bool operator==(const Calc&) const = default; double at(double base) const; };
struct Len { enum K : uint8_t { Auto, Fix, Expr, MinC, MaxC, Fit, None } k = Auto; double px = 0, pct = 0; Deep<Calc> e; bool operator==(const Len&) const = default;
  static Len fix(double v) { Len l; l.k = Fix; l.px = v; return l; } bool isAuto() const { return k == Auto; } bool isLen() const { return k == Fix || k == Expr; } bool usesPct() const { return pct != 0 || k == Expr; } double at(double base) const { return k == Expr ? e->at(base) : k == Fix ? px + (pct ? pct * base / 100 : 0) : 0; } };
enum class Disp : uint8_t { None, Inline, Block, InlineBlock, Flex, InlineFlex, Grid, InlineGrid, Contents, Table, RowGroup, Row, Cell };
enum class Pos : uint8_t { Static, Relative, Absolute, Fixed, Sticky };
enum class Al : uint8_t { Auto, Normal, Start, End, Center, Stretch, Baseline, Between, Around, Evenly };
struct Shadow { double x = 0, y = 0, blur = 0, spread = 0; Color c; bool inside = false, cur = false; bool operator==(const Shadow&) const = default; };
struct Track { Len lo, hi; double fr = 0; bool operator==(const Track&) const = default; };                  // hi with fr > 0: a share of what is left
struct Tracks { struct Item { Track t; int repeat = 0; std::vector<Track> many; bool operator==(const Item&) const = default; }; std::vector<Item> l; bool operator==(const Tracks&) const = default; };   // repeat: -1 auto-fill, -2 auto-fit
struct Areas { std::vector<std::vector<Atom>> rows; bool operator==(const Areas&) const = default; };
struct GLine { int n = 0, span = 0; Atom name = 0; bool operator==(const GLine&) const = default; bool isAuto() const { return !n && !span && !name; } };
struct Image { Paint p; double deg = 180; std::vector<std::pair<Len, Color>> stops; Atom url = 0; bool center = false; Len size; bool operator==(const Image& o) const { return deg == o.deg && stops == o.stops && url == o.url && p.repeat == o.p.repeat && center == o.center && size == o.size; } };
struct TOp { enum K : uint8_t { Move, Rotate, Scale, Matrix } k; Len x, y; double a = 0, b = 0; bool operator==(const TOp&) const = default; };
struct Trans { Prop p = Pr_none; bool all = false; double dur = 0, delay = 0; double b[4] = {.25, .1, .25, 1}; int steps = 0; bool operator==(const Trans&) const = default; };
struct Anim { Atom name = 0; double dur = 0, delay = 0; int steps = 0; bool forever = false; double b[4] = {.25, .1, .25, 1}; double times = 1; bool operator==(const Anim&) const = default; };
using Vars = std::unordered_map<Atom, std::shared_ptr<Toks>>;
struct Inh { Atom family = 0; std::shared_ptr<std::vector<Atom>> families; double size = 16; int weight = 400; bool italic = false, tnum = false; double lineK = 0, linePx = -1; double spacing = 0; Al align = Al::Start; enum WS : uint8_t { Normal, NoWrap, Pre, PreWrap } ws = Normal; bool balance = false, vertical = false; bool operator==(const Inh& o) const { return family == o.family && size == o.size && weight == o.weight && italic == o.italic && tnum == o.tnum && lineK == o.lineK && linePx == o.linePx && spacing == o.spacing && align == o.align && ws == o.ws && balance == o.balance && vertical == o.vertical; } };      // lineK: times the size, linePx: fixed, neither: from the font
struct InhLook { Color color{255, 255, 255, 255}; bool visible = true, hits = true; Deep<std::vector<Shadow>> tshadow; Color fill{0, 0, 0, 255}, stroke; bool fillCur = false, strokeCur = false; double strokeW = 1; bool roundCap = false, roundJoin = false; uint8_t anchor = 0; Deep<std::vector<double>> dash; bool operator==(const InhLook&) const = default; };
struct Shape { Disp display = Disp::Inline; Pos pos = Pos::Static; Len in[4], width, height, minW, minH, maxW, maxH, margin[4], pad[4]; double bw[4] = {0, 0, 0, 0}; uint8_t bs[4] = {0, 0, 0, 0}; double bwRaw[4] = {3, 3, 3, 3}; bool borderBox = false, collapse = false; double aspect = 0, spacing = 0; uint8_t ox = 0, oy = 0; bool ellipsis = false; uint8_t va = 0; double vaPx = 0;      // ox, oy: 0 visible, 1 hidden, 2 scrolls.  va: 0 base line, 1 by vaPx, 2 middle, 3 top, 4 bottom
  bool column = false, reverse = false, wrap = false; double grow = 0, shrink = 1; Len basis; int order = 0; Al justify = Al::Normal, items = Al::Normal, self = Al::Auto, alignContent = Al::Normal, justifyItems = Al::Normal, justifySelf = Al::Auto; bool safe = false; Len rowGap, colGap; Deep<Tracks> cols, rows; Deep<Areas> areas; GLine g[4]; bool flowCol = false; Deep<Track> autoCol, autoRow; int columns = 0; double columnW = 0; bool breakBefore = false; Deep<std::string> content; bool hasContent = false;      // g: row start, column start, row end, column end
  Shape() { for (auto& m : margin) m = Len::fix(0); for (auto& p : pad) p = Len::fix(0); minW.k = minH.k = Len::Auto; maxW.k = maxH.k = Len::None; rowGap = colGap = Len::fix(0); }
  bool operator==(const Shape&) const = default; };
struct Look { Color bg; Deep<std::vector<Image>> image; Color bc[4]; uint8_t bcCur = 15; Len radius[4]; double opacity = 1; int z = 0; bool zAuto = true; Deep<std::vector<Shadow>> shadow; bool drop = false; Shadow dropS; double ow = 0, ooff = 0; bool osolid = false; Color oc; bool ocCur = true; Deep<std::vector<TOp>> transform; Len origin[2]; uint8_t deco = 0; Color dc; bool dcCur = true; double dthick = -1, doff = 0; bool doffSet = false; Deep<std::vector<Trans>> trans; Anim anim; uint8_t touch = 0; bool contain = false, clipAway = false; Look() { origin[0].k = origin[1].k = Len::Fix; origin[0].pct = origin[1].pct = 50; for (auto& r : radius) r = Len::fix(0); } bool operator==(const Look&) const = default; };      // touch: 0 all, 1 none, 2 pan-y.  deco: 1 under, 2 through
struct Style : Inh, InhLook, Shape, Look { std::shared_ptr<Vars> vars;
  const Inh& inh() const { return *this; } const InhLook& inhLook() const { return *this; } const Shape& shape() const { return *this; } const Look& look() const { return *this; }
  bool sameShape(const Style& o) const { return inh() == o.inh() && shape() == o.shape(); } bool sameLook(const Style& o) const { return inhLook() == o.inhLook() && look() == o.look(); } Color cur(Color c, bool isCur) const { return isCur ? color : c; } };
struct Document;
struct Apply { Style& s; const Style& parent; const Env& env; const Element* el; double rootSize = 16; void set(const Decl&); void set(Prop, const Toks&); bool subst(const Toks&, Toks&, int deep = 0) const; bool calc(const Tok&, Calc&) const; bool len(const Tok&, Len&) const; double px(const Tok&, double base = 0) const; bool col(const Tok&, Color&, bool& cur) const; Track track(const Tok&) const; void tracks(const Toks&, size_t a, size_t b, Deep<Tracks>&) const; void shadows(const Toks&, Deep<std::vector<Shadow>>&) const; void font(const Toks&); GLine gline(const Toks&, size_t a, size_t b) const; void families(const Toks&, size_t from); };
double bezier(const double b[4], double t);
extern const char* const UA_CSS;
}
