// One rectangle of the page as laid out, and what lies on its lines.
#pragma once
#include "font.hpp"
#include "style.hpp"
#include <cmath>
#include <limits>
namespace ui {
struct Box; struct Element; struct Text;
struct Piece { Box* box; double x, y, w, h; enum K : uint8_t { Letters, Inline, Atom_ } k; std::vector<Glyph> glyphs; const Face* face = nullptr; bool first = true, last = true; std::vector<const Style*> deco; std::u32string word; };          // on a line. Letters: y is the top of the letters, h their height, base line at y + ascent
struct Box { enum K : uint8_t { Flow, Flex, Grid, Table, Part, Row, Cell, Inline, Letters, Break, Replaced } k = Flow; Element* e = nullptr; Text* t = nullptr; const Style* s = nullptr; uint8_t pseudo = 0; bool anon = false, inlineOut = false, lines = false, button = false, fit = false, ownH = false; Box *up = nullptr, *cb = nullptr; std::vector<Box*> kids; std::u32string text;
  double lastBase = 0, natW = 0, natH = 0; int col = 0, row = 0, cs = 1, rs = 1; double x = 0, y = 0, w = 0, h = 0, m[4] = {0, 0, 0, 0}, b[4] = {0, 0, 0, 0}, p[4] = {0, 0, 0, 0}, base = 0, sw = 0, sh = 0; bool hasBase = false, usedH = false; std::vector<Piece> on; double minC = -1, maxC = -1;          // on: what lies on the lines of this box
  double inH = NAN, wasW = NAN, wasCb = NAN, wasF = NAN; double bT = 0, bN = 0, tT = 0, tN = 0; bool thru = false; double hyp = 0; double rowsMin = 0; mutable double atX = 0, atY = 0; mutable int atClip = -1; mutable uint32_t atTurn = 0;          // at..: of the last walk through the page: where it stands, and what cuts it
  bool out() const { return s && !anon && k != Letters && k != Break && (s->pos == Pos::Absolute || s->pos == Pos::Fixed); } bool in_() const { return k == Inline || k == Letters || k == Break || inlineOut; } bool scrolls() const { return s && !anon && k != Letters && k != Break && (s->ox == 2 || s->oy == 2); } bool cuts() const { return s && !anon && k != Inline && k != Letters && k != Break && (s->ox || s->oy); }
  double px() const { return p[1] + p[3] + b[1] + b[3]; } double py() const { return p[0] + p[2] + b[0] + b[2]; } };
}
