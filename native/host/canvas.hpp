// A canvas: a sheet on the chip, or paper in memory. Which one is decided when somebody first asks for its context.
#pragma once
#include "bind.hpp"
#include "../gfx/flat.hpp"
#include "../paper/paper.hpp"
namespace host {
struct Canvas {
  int w = 300, h = 150; gfx::Ref<gfx::Sheet> sheet; paper::Ref<paper::Paper> paper; gfx::Flat* flat = nullptr; gfx::Canvas3* three = nullptr; Value context; uint32_t changed = 0; bool live = false;      // flat: the large picture from the side; three: the view straight ahead
  gfx::Image image;                                                              // the paper as a picture the chip can take in: its rows stay where they are
  size_t weight = 0; void weigh();                                              // what it costs, told to the heap that holds it: a sheet of 20 MB is no small thing to it
  Canvas(); Canvas(const Canvas&) = delete; ~Canvas(); void size(int W, int H); bool painted() const { return sheet || paper || flat || three; } gfx::Image& photo();
};
std::string sheetsHeld(int most);                                                 // for tests and the log: how many sheets there are, of which sizes
Canvas* canvasOf(Value v);                                                       // of an element, an OffscreenCanvas, a sheet; nullptr: no canvas
gfx::Flat* painter(); void setPainter(gfx::Flat* f);                             // the one painter of the main thread, nullptr elsewhere
Value contextOf(Value el, Canvas& c, Value kind, Value more); Value flatObject();
Value sheetOf(gfx::Flat& f, int w, int h, Value F); Value penFor(gfx::Pen& p, Value el, Value F);
struct Photo { gfx::Image chip; paper::Image leaf; };                            // a picture out of a file, for both painters
extern bool (*pictureOf)(Value v, Photo** im);                                   // <img> and what else the page has
extern void (*canvasGone)(Canvas* c);                                            // the menus may still have it in their list
}
