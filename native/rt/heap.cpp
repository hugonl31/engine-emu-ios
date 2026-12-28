// Memory of the translated game: getting cells, finding out which are still needed, giving the others back.
#include "value.hpp"
#include "kinds.hpp"
#include <chrono>
#include <csetjmp>
#include <typeinfo>

namespace rt {
constinit thread_local Heap* Heap::here = nullptr; constinit thread_local bool Heap::dying = false;
static double ms() { return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count(); }

bool Heap::strict = std::getenv("EE_STRESS") != nullptr;
Heap::Heap() { here = this; }
Heap::~Heap() {
  for (Block* b : blocks) { for (uint32_t i = 0; i < b->count; i++) { Cell* c = reinterpret_cast<Cell*>(b->first + size_t(i) * b->size); if (c->kind != Kind::Free) kill(c); } std::free(b); }
  for (auto& [p, n] : large) { kill(reinterpret_cast<Cell*>(p)); std::free(reinterpret_cast<void*>(p)); } if (here == this) here = nullptr;
}
void Heap::unroot(Value* v) { for (size_t i = roots.size(); i--;) if (roots[i].v == v) { roots.erase(roots.begin() + static_cast<ptrdiff_t>(i)); return; } }

// A free cell: kind Free, and in its second eight bytes the next free one.
void* Heap::slow(size_t n) {
  const size_t c = (n + STEP - 1) / STEP;
  if (c > KINDS) { void* p = nullptr; if (posix_memalign(&p, STEP, n)) throw std::bad_alloc(); std::memset(p, 0, 16); large.emplace(reinterpret_cast<uint64_t>(p), n); live += n; low = std::min(low, reinterpret_cast<uint64_t>(p)); high = std::max(high, reinterpret_cast<uint64_t>(p) + n); return p; }
  while (state == Sweeping && !free_[c]) { sweepSome(ms() + .3); }              // perhaps there is something behind the broom
  if (!free_[c]) {
    void* p = nullptr; if (posix_memalign(&p, BLOCK, BLOCK)) throw std::bad_alloc(); Block* b = static_cast<Block*>(p); b->size = static_cast<uint32_t>(c * STEP); b->count = static_cast<uint32_t>((BLOCK - HEAD) / b->size); b->used = 0; b->listed = true; b->first = static_cast<uint8_t*>(p) + HEAD;
    blocks.push_back(b); if (state == Sweeping) { std::swap(blocks[swept], blocks.back()); swept++; }      // a new block has nothing to sweep: it goes behind the broom, or its cells would be taken for forgotten ones
    at.emplace(reinterpret_cast<uint64_t>(p) / BLOCK, b); low = std::min(low, reinterpret_cast<uint64_t>(p)); high = std::max(high, reinterpret_cast<uint64_t>(p) + BLOCK);
    void* next = nullptr; for (uint32_t i = b->count; i--;) { uint8_t* q = b->first + size_t(i) * b->size; std::memset(q, 0, 8); std::memcpy(q + 8, &next, 8); next = q; } free_[c] = next;
  }
  void* p = free_[c]; std::memcpy(&free_[c], static_cast<char*>(p) + 8, 8); live += c * STEP; return p;
}

Cell* Heap::find(uint64_t w) const {
  if ((w & Value::TOP) == Value::STR || (w & Value::TOP) == Value::OBJ) w &= Value::PTR; if (w < low || w >= high) return nullptr;
  if (auto q = at.find(w / BLOCK); q != at.end()) { const Block* b = q->second; const uint64_t f = reinterpret_cast<uint64_t>(b->first); if (w < f) return nullptr; const uint64_t i = (w - f) / b->size; if (i >= b->count) return nullptr; Cell* c = reinterpret_cast<Cell*>(f + i * b->size); return c->kind == Kind::Free ? nullptr : c; }
  if (auto q = large.find(w); q != large.end()) return reinterpret_cast<Cell*>(w); return nullptr;      // a large one is only known by its beginning
}
__attribute__((no_sanitize("address"))) void Heap::scan(const void* from, const void* to) { for (const uint64_t* p = reinterpret_cast<const uint64_t*>((reinterpret_cast<uint64_t>(from) + 7) & ~7ull); p + 1 <= to; p++) if (Cell* c = find(*p)) push(c); }

void Heap::trace(Cell* c) {
  auto obj = [&](Obj* o) { if (o->proto) push(o->proto); for (size_t i = 0, n = o->shape->slots.size(); i < n; i++) mark(o->s[i]); };      // a getter's pair is tagged like an object
  switch (c->kind) {
    case Kind::Str: case Kind::Free: break;
    case Kind::Box: mark(static_cast<Box*>(c)->v); break;
    case Kind::Pair: mark(static_cast<Pair*>(c)->get); mark(static_cast<Pair*>(c)->set); break;
    case Kind::Arr: { Arr* a = static_cast<Arr*>(c); obj(a); for (uint32_t i = 0; i < a->n; i++) mark(a->a[i]); break; }
    case Kind::Fn: { Fn* f = static_cast<Fn*>(c); obj(f); for (int i = 0; i < f->held; i++) { const Value v = f->held_()[i]; if (v.b < Value::STR) { if (Cell* q = find(v.b)) push(q); } else mark(v); } break; }      // what is caught may also be the bare address of a box
    case Kind::View: obj(static_cast<Obj*>(c)); push(static_cast<View*>(c)->from); break;
    case Kind::Map: case Kind::Set: { Table* t = static_cast<Table*>(c); obj(t); for (const auto& e : t->l) { mark(e.k); mark(e.v); } break; }
    case Kind::Weak: obj(static_cast<Obj*>(c)); break;                           // its keys are looked at when all is marked
    case Kind::Gen: { Gen* g = static_cast<Gen*>(c); obj(g); mark(g->out); mark(g->in); mark(g->with[0]); mark(g->with[1]); if (g->inner) push(g->inner); if (g->frame) if (auto q = frames.find(g->frame); q != frames.end()) scan(q->first, static_cast<char*>(q->first) + q->second); break; }
    case Kind::Host: { Host* h = static_cast<Host*>(c); obj(h); if (h->thing) h->thing->hold(*this); break; }
    default: obj(static_cast<Obj*>(c));
  }
}
void Heap::kill(Cell* c) {
  struct Dying { bool was = dying; Dying() { dying = true; } ~Dying() { dying = was; } } now;
  switch (c->kind) {
    case Kind::Str: { Str* s = static_cast<Str*>(c); if (s->small & 2) { std::free(const_cast<void*>(s->p)); extra -= static_cast<ptrdiff_t>(s->aux) << (s->small & 1); } return; }
    case Kind::Box: case Kind::Pair: case Kind::Free: return;
    case Kind::Arr: { Arr* a = static_cast<Arr*>(c); if (a->cap) { std::free(a->a); extra -= static_cast<ptrdiff_t>(a->cap) * 8; } break; }
    case Kind::Bytes: { Bytes* b = static_cast<Bytes*>(c); if (b->p) { std::free(b->p); extra -= static_cast<ptrdiff_t>(b->n); } break; }
    case Kind::Map: case Kind::Set: case Kind::Weak: { Table* t = static_cast<Table*>(c); extra -= t->weight; t->~Table(); break; }
    case Kind::Gen: { Gen* g = static_cast<Gen*>(c); if (g->frame) { void* f = g->frame; g->frame = nullptr; g->drop(f); } break; }
    case Kind::Rex: static_cast<Rex*>(c)->free(); break;
    case Kind::Host: { Host* h = static_cast<Host*>(c); delete h->thing; h->thing = nullptr; break; }
    default: break;
  }
  Obj* o = static_cast<Obj*>(c); if (o->room > o->inside) { std::free(o->s); extra -= static_cast<ptrdiff_t>(o->room) * 8; } if (o->shape && o->shape->own) { delete o->shape->index; delete o->shape; }
}

void Heap::beginMark(bool stack) {
  grey.clear(); for (const Root& r : roots) for (size_t i = 0; i < r.n; i++) mark(r.v[i]);
  if (stack && bottom) { std::jmp_buf regs; setjmp(regs); scan(&regs, reinterpret_cast<char*>(&regs) + sizeof regs); char top; scan(&top, bottom); }
  state = Marking;
}

void Heap::check(Cell* c) {
  if (c && c->kind != Kind::Free && c->kind <= Kind::Host) return; std::string t = "RUBBISH held by "; if (!whose) t += "a root, a thing or the stack"; else { t += "kind " + std::to_string(int(whose->kind)); if (whose->kind != Kind::Str && whose->kind != Kind::Pair && whose->kind != Kind::Box) { Obj* o = static_cast<Obj*>(whose); t += " {"; for (size_t i = 0; i < o->shape->slots.size() && i < 24; i++) { const Value v = o->s[i]; t += (i ? ", " : "") + narrow(nameText(o->shape->slots[i].n)) + (v.b >= Value::STR && v.b < (Value::OBJ + (1ull << 48)) && v.cell() == c ? " <- this one" : ""); } t += "}"; if (o->proto == c) t += " as its prototype"; if (whose->kind == Kind::Fn) t += " function " + std::to_string(static_cast<Fn*>(whose)->held) + " held"; if (whose->kind == Kind::Host) t += std::string(" thing ") + (static_cast<Host*>(whose)->thing ? typeid(*static_cast<Host*>(whose)->thing).name() : "-"); } }
  std::fprintf(stderr, "%s\n", t.c_str()); std::fflush(stderr); std::abort();
}
// A few wait in a ring between being taken out and being looked at, while the memory brings them.
void Heap::drain() {
  Cell* ring[8] = {}; unsigned at_ = 0, in = 0;
  while (in || !grey.empty()) { Cell* c = nullptr; if (!grey.empty()) { c = grey.back(); grey.pop_back(); __builtin_prefetch(c, 1); in++; } std::swap(c, ring[at_++ & 7]); if (!c) continue; in--; if (c->bits & (MARK | FOREVER)) continue; c->bits |= MARK; if (c->kind != Kind::Str) { whose = c; trace(c); whose = nullptr; } }
}
// Marking is done in one go between two pictures: it touches only what lives, and what lives is little. Sweeping, which touches everything, goes in portions while the game runs on.
void Heap::collect(bool stack) {
  if (state == Sweeping) sweepSome(1e300);
  const double t0 = ms(); beginMark(stack); drain();
  for (bool more = true; more;) { more = false; for (Block* b : blocks) for (uint32_t i = 0; i < b->count; i++) { Cell* c = reinterpret_cast<Cell*>(b->first + size_t(i) * b->size); if (c->kind != Kind::Weak || !(c->bits & MARK)) continue; for (auto& e : static_cast<Table*>(c)->l) if (!e.k.hole() && (e.k.cell()->bits & (MARK | FOREVER))) if (e.v.b >= Value::STR && e.v.b < (Value::OBJ + (1ull << 48)) && !(e.v.cell()->bits & (MARK | FOREVER))) { push(e.v.cell()); more = true; } } drain(); if (!hasWeak) break; }
  if (hasWeak) for (Block* b : blocks) for (uint32_t i = 0; i < b->count; i++) { Cell* c = reinterpret_cast<Cell*>(b->first + size_t(i) * b->size); if (c->kind == Kind::Weak && (c->bits & MARK)) static_cast<Table*>(c)->weed(); }
  for (auto q = large.begin(); q != large.end();) { Cell* c = reinterpret_cast<Cell*>(q->first); if (c->bits & (MARK | FOREVER)) { c->bits &= static_cast<uint8_t>(~MARK); ++q; } else { kill(c); live -= q->second; std::free(c); q = large.erase(q); } }      // the large ones at once: they are few
  std::memset(free_, 0, sizeof free_); for (Block* b : blocks) b->listed = false; swept = 0; state = Sweeping; rounds++; const double t = ms() - t0; spent += t; worst = std::max(worst, t);
}
void Heap::sweepSome(double until) {
  while (swept < blocks.size()) {
    Block* b = blocks[swept++]; const size_t c = b->size / STEP; b->used = 0;
    for (uint32_t i = b->count; i--;) { Cell* q = reinterpret_cast<Cell*>(b->first + size_t(i) * b->size); if (q->kind != Kind::Free) { if (q->bits & (MARK | FOREVER)) { q->bits &= static_cast<uint8_t>(~MARK); b->used++; continue; } kill(q); std::memset(static_cast<void*>(q), 0, 8); live -= b->size; } std::memcpy(reinterpret_cast<char*>(q) + 8, &free_[c], 8); free_[c] = q; }
    b->listed = true; if (ms() > until) return;
  }
  state = Rest; limit = std::max<size_t>(24u << 20, (live + static_cast<size_t>(std::max<ptrdiff_t>(0, extra))) * 2);
}
bool Heap::step(double most) { if (state == Sweeping) { sweepSome(ms() + most); return state == Rest; } if (due()) collect(false); return state == Rest; }
}  // namespace rt
