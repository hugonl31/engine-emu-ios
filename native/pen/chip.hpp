// The pen of the menus on the graphics chip (gfx/: Metal on the phone, OpenGL ES on the PC).
//   pen::Chip P(dev);                                      once
//   dev.begin(); ... P.begin(where, W, H, scale);          where: a picture, null: the screen. W, H: points of the page, as in ui::Env
//   if (doc.dirty() || !P.again()) doc.paint(P);           again(): the page as it was, only the pictures under it are new. false: it has to be painted
//   P.end(); ... dev.end();
// How: every shape becomes quads in one list, in the order of the page, and one program draws them all; the list stays on the chip until the page is painted anew. Letters, icons and their shadows are masks that are made
// once, exactly by area, at the size they are shown, and kept in the four channels of one picture. A new draw begins only where the pictures (seven at a time) are used up, for a layer, or for a large opaque picture.
// One page for one Chip, once a frame.
#pragma once
#include "../gfx/gfx.hpp"
#include "../ui/src/font.hpp"
#include "cover.hpp"
#include <array>
namespace pen {
// What a canvas shows. Either t: a picture on the chip (Flat::out(), GL::out(), a Sheet), or px: one in memory, 4 bytes a point. In both the light is multiplied with the cover.
struct Shown : ui::Picture {
  gfx::Texture* t = nullptr; const uint8_t* px = nullptr; int w = 0, h = 0;      // w, h: the part that is used
  bool lowestFirst = false, opaque = false;                                       // lowestFirst: the first row in memory is the lower edge. opaque: nothing shines through; large ones are then laid down without mixing
  uint32_t version = 0;                                                           // count up when the contents change: px is sent to the chip again, and a layer it lies in is painted again
};
struct Stat { bool rebuilt = false; int draws = 0, passes = 0, quads = 0, layers = 0, masks = 0, odd = 0; uint64_t sent = 0, up = 0; double msPaint = 0, msEnd = 0, msMasks = 0, mixed = 0, laid = 0; int pages = 0; double full = 0; };
// quads: in the list, four corners each; layers: painted in this frame; masks: made new; odd: asked for, but only done roughly (told in the log); sent, up: bytes, corners and pictures; mixed, laid: points painted with and without mixing, in whole screens; pages, full: pictures of masks, and how full

class Chip final : public ui::Pen {
public:
  explicit Chip(gfx::Device&); ~Chip() override; Chip(const Chip&) = delete;
  void begin(gfx::Texture* where, double W, double H, double scale, bool lowestFirst = false); bool again();
  void end() override;                  // of a layer while one is open, else of the page: now it is drawn
  void forget(const ui::Picture*);      // before a picture goes away
  void rest();                          // nobody looks for a while: gives back what can be made again
  bool ok = false, under = false; Stat stat;      // under: what is in the target already stays, the page goes over it

  void save() override; void restore() override; void transform(const ui::Mat&) override; void clip(const ui::RRect&) override; void begin(const ui::Layer&) override; void box(const ui::RRect&, const ui::Paint&) override; void ring(const ui::RRect&, const ui::RRect&, const ui::Paint&) override; void shadow(const ui::RRect&, double, ui::Color, bool, const ui::RRect&) override; void fill(const ui::Path&, const ui::Paint&, bool) override; void stroke(const ui::Path&, const ui::Stroke&, const ui::Paint&) override; void glyphs(const ui::Face&, double, std::span<const ui::Glyph>, ui::Color, double) override; void picture(ui::Picture*, const ui::Rect&, double) override;
private:
  struct Corner { float x, y, u, v; uint32_t col, k, e; }; struct F4 { float a, b, c, d; }; struct RR { float x0, y0, x1, y1, q[4]; };      // RR: a rounded box in points of the screen; q: top left, top right, bottom right, bottom left
  struct Clip { RR r; int chunk, at; }; struct St { ui::Mat m; int x0, y0, x1, y1, c[2]; };
  struct Pic { Shown* s; int list; gfx::Texture* t; int w, h, tw, th; bool flip, opaque; uint32_t version; };                                     // list > 0: a layer
  struct Batch { int list, chunk, page, pics; uint8_t prog; int pic[7]; uint32_t from, n; int block; };
  struct List { int x0, y0, x1, y1; gfx::Texture* t; uint64_t key, seen; bool open; };                                                             // a layer, painted into a picture of its own
  struct Lay { ui::Layer l; uint32_t from; size_t batch, mark; };
  struct Kept { uint64_t key, seen; gfx::Texture* t; bool used; }; struct Held { gfx::Texture* t = nullptr; uint32_t version = 0; }; struct Tgt { gfx::Target* t; int w, h; gfx::Format f; };
  struct Mask { uint64_t key; int16_t x, y; uint16_t w, h, u, v; uint8_t ch, shift; int16_t page; };                                                // x, y: from the foot of the letter, in points of the mask, 1 << shift points of the screen each
  struct Shelf { int y, h, x; }; struct Area { int x, y, w, h; }; struct Page { gfx::Texture* t = nullptr; std::vector<uint8_t> px; std::vector<Shelf> sh[4]; int top[4]; std::vector<Area> fresh; double full = 0; };
  struct Ramp { float t0, t1; float c0[4], c1[4]; };                                                                                                // light multiplied

  gfx::Device& dev; gfx::Program *prog[3] = {}; gfx::Buffer *order = nullptr, *vb[3] = {}, *ub[3] = {}; int turn = 0; Corner* V = nullptr; uint32_t nq = 0, cap = 0;
  gfx::Texture* where = nullptr; int W = 0, H = 0; double scale = 1; bool flip = false, rec = false, have = false, stale = false, drawn = false; int hadW = 0, hadH = 0; double hadS = 0, mixed_ = 0, laid_ = 0; bool hadFlip = false;
  std::vector<St> st; std::vector<Clip> clips; std::vector<Batch> bt; std::vector<List> li; std::vector<Pic> pics; std::vector<const Shown*> lacking; std::vector<std::array<F4, 126>> tab; int tabs = 0, tabAt = 0; std::vector<Lay> lay; std::vector<uint32_t> marks; bool cut = true, solid = false;
  std::vector<Kept> kept; std::unordered_map<const Shown*, Held> held; std::vector<Tgt> tgts; std::vector<Page> pages; size_t pageBase = 1; std::vector<Mask> map; size_t masks = 0; Cover cov;
  bool told = false, ramp = false; double ga = 0, gb = 0, gc = 0; std::vector<Ramp> ramps; std::vector<std::pair<const ui::Face*, std::vector<uint16_t>>> digits;

  void start(); void on() { if (!rec) start(); } void mark() { on(); if (!lay.empty()) marks.push_back(nq); } void grow(); void wipeList(); void finish(); void draw(); void pass(int list, gfx::Texture* to, int w, int h, gfx::Load load, const char* name); gfx::Target* target(int w, int h, gfx::Format f);
  bool dev_(const ui::RRect& r, RR& o) const; int table(const F4* q, int n); void clipsNow(int more); void open(int prog, int page, int pic, int& slot); int picture_(Shown* s); int layer_(int list); gfx::Texture* chip(const Shown* s);
  void put(float x0, float y0, float x1, float y1, float u0, float v0, float u1, float v1, uint32_t col, uint32_t k, uint32_t e); void raw(float x0, float y0, float x1, float y1, float u0, float v0, float u1, float v1, uint32_t col, uint32_t k, uint32_t e); void shaded(const float* xy, const float* uv, uint32_t k, uint32_t e, double cover);
  void rect(double x0, double y0, double x1, double y1, uint32_t col); void shape(const RR& o, const RR* i, uint32_t col); bool colours(const ui::Paint& p); void endLayer(); bool apart(const Lay& l) const;
  Mask* find(uint64_t key); template <class F> Mask& mask(uint64_t key, double sigma, bool odd, F&& f); bool room(int w, int h, Mask& m); void lay_(const Mask& m, int x, int y, uint32_t col); template <class F> void path(uint64_t key, double sigma, bool odd, uint32_t col, F&& f); void clean(); bool digit(const ui::Face& f, uint16_t g);
};
}
