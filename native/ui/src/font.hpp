// A TrueType reader of our own: widths, kerning, ligatures and figures of one width, outlines. No other library is needed to lay out a page.
#pragma once
#include "pen.hpp"
#include <memory>
#include <string>
#include <unordered_map>
namespace ui {
struct Face {
  std::string family; int weight = 400; bool italic = false; double upem = 1000, ascent = 0, descent = 0, gap = 0, xheight = 0, ulPos = 0, ulThick = 0;       // in units of the letter size (already divided)
  static std::unique_ptr<Face> open(std::vector<uint8_t> sfnt, std::string family, int weight, bool italic);
  uint16_t glyph(char32_t) const; double advance(uint16_t g) const;                                                                // in em
  double kern(uint16_t a, uint16_t b) const; uint16_t tabular(uint16_t) const; bool ligature(const std::vector<uint16_t>&, size_t at, uint16_t& to, int& n) const;
  const Path& outline(uint16_t g) const;                                                                                       // em, y down, 0 on the base line
private:
  std::vector<uint8_t> d; uint32_t cmap = 0, hmtx = 0, loca = 0, glyf = 0, gpos = 0, gsub = 0; int nh = 0, ng = 0, locFmt = 0, cmapFmt = 0;
  struct Lig { std::vector<uint16_t> rest; uint16_t to; }; std::unordered_map<uint16_t, std::vector<Lig>> ligs; std::unordered_map<uint16_t, uint16_t> tnum; std::vector<uint32_t> pairs; mutable std::unordered_map<uint32_t, float> kernSeen; mutable std::unordered_map<uint16_t, Path> paths; uint16_t ascii[128] = {};
  int u16(uint32_t o) const { return o + 1 < d.size() ? d[o] << 8 | d[o + 1] : 0; } int i16(uint32_t o) const { return (int16_t)u16(o); } uint32_t u32(uint32_t o) const { return uint32_t(u16(o)) << 16 | u16(o + 2); }
  int cover(uint32_t t, uint16_t g) const; int klass(uint32_t t, uint16_t g) const; void features(); void read(uint16_t g, Path&, const Mat&, int deep) const; uint16_t lookup(char32_t) const;
};
// All faces of the app. The first that has the family and the letter wins; faces marked "spare" stand in for letters nobody has.
struct Fonts { std::vector<std::unique_ptr<Face>> all; std::vector<Face*> spare; Face* add(std::unique_ptr<Face> f, bool isSpare = false) { all.push_back(std::move(f)); if (isSpare) spare.push_back(all.back().get()); return all.back().get(); }
  Face* find(const std::string& family, int weight, bool italic) const; };
}
