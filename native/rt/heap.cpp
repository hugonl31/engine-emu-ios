// Memory of the translated game: getting cells, finding out which are still needed, giving the others back.
#include "value.hpp"
#include "kinds.hpp"
#include <chrono>
#include <csetjmp>
#include <typeinfo>
#include <mutex>
#include <sys/mman.h>

namespace rt {
constinit thread_local Heap* Heap::here = nullptr; constinit thread_local bool Heap::dying = false;
static double ms() { return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count(); }

bool Heap::strict = std::getenv("EE_STRESS") != nullptr;
static std::mutex heapsGate; static std::vector<Heap*> heaps_; Heap::Heap() { here = this; std::lock_guard g(heapsGate); heaps_.push_back(this); }
std::atomic<uint32_t> Heap::asked{0}; std::atomic<bool> Heap::lean{false};
std::string Heap::held() { std::lock_guard g(heapsGate); std::string s; for (Heap* h : heaps_) { char b[160]; std::snprintf(b, sizeof b, " %s %.0f+%.0f of %.0f (blocks %.0f, rounds %zu, worst %.0f)", h->of, double(h->live) / 1e6, double(h->extra) / 1e6, double(h->limit) / 1e6, double(h->room) / 1e6, h->rounds, h->worst); s += b; } return s; }
Heap::~Heap() {
  { std::lock_guard g(heapsGate); std::erase(heaps_, this); }
  for (Block* b : blocks) { for (uint32_t i = 0; i < b->count; i++) { Cell* c = reinterpret_cast<Cell*>(b->first + size_t(i) * b->size); if (c->kind != Kind::Free) kill(c); } munmap(b, BLOCK); } for (void* p : spare) munmap(p, BLOCK);
  for (auto& [p, n] : large) { kill(reinterpret_cast<Cell*>(p)); std::free(reinterpret_cast<void*>(p)); } if (here == this) here = nullptr;
}
void Heap::unroot(Value* v) { for (size_t i = roots.size(); i--;) if (roots[i].v == v) { roots.erase(roots.begin() + static_cast<ptrdiff_t>(i)); return; } }

// Blocks come from the system itself and go back to it when they are empty (rule 426): the allocator kept 300 MB of them that nobody needed any more. A few stay at hand.
static void* land() { constexpr size_t B = Heap::BLOCK; void* q = mmap(nullptr, 2 * B, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANON, -1, 0); if (q == MAP_FAILED) throw std::bad_alloc(); const uint64_t a = reinterpret_cast<uint64_t>(q), p = (a + B - 1) & ~uint64_t(B - 1); if (p > a) munmap(q, p - a); if (p + B < a + 2 * B) munmap(reinterpret_cast<void*>(p + B), a + B - p); return reinterpret_cast<void*>(p); }
void Heap::giveBlock(size_t i) { Block* b = blocks[i]; at.erase(reinterpret_cast<uint64_t>(b) / BLOCK); room -= BLOCK; blocks[i] = blocks.back(); blocks.pop_back(); if (spare.size() < 48) spare.push_back(b); else munmap(b, BLOCK); }
// A free cell: kind Free, and in its second eight bytes the next free one.
void* Heap::slow(size_t n) {
  const size_t c = (n + STEP - 1) / STEP;
  if (c > KINDS) { void* p = nullptr; if (posix_memalign(&p, STEP, n)) throw std::bad_alloc(); std::memset(p, 0, 16); large.emplace(reinterpret_cast<uint64_t>(p), n); live += n; low = std::min(low, reinterpret_cast<uint64_t>(p)); high = std::max(high, reinterpret_cast<uint64_t>(p) + n); return p; }
  while (state == Sweeping && !free_[c]) { sweepSome(ms() + .3); }              // perhaps there is something behind the broom
  if (!free_[c]) {
    void* p = nullptr; if (!spare.empty()) { p = spare.back(); spare.pop_back(); } else p = land(); room += BLOCK; Block* b = static_cast<Block*>(p); b->size = static_cast<uint32_t>(c * STEP); b->count = static_cast<uint32_t>((BLOCK - HEAD) / b->size); b->used = 0; b->listed = true; b->first = static_cast<uint8_t*>(p) + HEAD;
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
    case Kind::Weak: obj(static_cast<Obj*>(c)); if (!proof) weaks.push_back(c); break;                           // its keys are looked at when all is marked
    case Kind::Gen: { Gen* g = static_cast<Gen*>(c); if (portions) gens.push_back(c); obj(g); mark(g->out); mark(g->in); mark(g->with[0]); mark(g->with[1]); if (g->inner) push(g->inner); if (g->frame) if (auto q = frames.find(g->frame); q != frames.end()) scan(q->first, static_cast<char*>(q->first) + q->second); break; }
    case Kind::Host: { Host* h = static_cast<Host*>(c); if (portions) hosts.push_back(c); obj(h); if (h->thing) h->thing->hold(*this); break; }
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

std::atomic<bool> Heap::marks{false};
void Heap::note(Value v) { Heap* h = here; if (h && h->portions) { Cell* c = v.cell(); if (!(c->bits & (MARK | FOREVER))) h->grey.push_back(c); } }
void Heap::beginMark(bool stack) {
  for (const Root& r : roots) for (size_t i = 0; i < r.n; i++) mark(r.v[i]);
  if (stack && bottom) { std::jmp_buf regs; setjmp(regs); scan(&regs, reinterpret_cast<char*>(&regs) + sizeof regs); char top; scan(&top, bottom); }
}

void Heap::check(Cell* c) {
  if (c && c->kind != Kind::Free && c->kind <= Kind::Host) return; std::string t = "RUBBISH held by "; if (!whose) t += "a root, a thing or the stack"; else { t += "kind " + std::to_string(int(whose->kind)); if (whose->kind != Kind::Str && whose->kind != Kind::Pair && whose->kind != Kind::Box) { Obj* o = static_cast<Obj*>(whose); t += " {"; for (size_t i = 0; i < o->shape->slots.size() && i < 24; i++) { const Value v = o->s[i]; t += (i ? ", " : "") + narrow(nameText(o->shape->slots[i].n)) + (v.b >= Value::STR && v.b < (Value::OBJ + (1ull << 48)) && v.cell() == c ? " <- this one" : ""); } t += "}"; if (o->proto == c) t += " as its prototype"; if (whose->kind == Kind::Fn) t += " function " + std::to_string(static_cast<Fn*>(whose)->held) + " held"; if (whose->kind == Kind::Host) t += std::string(" thing ") + (static_cast<Host*>(whose)->thing ? typeid(*static_cast<Host*>(whose)->thing).name() : "-"); } }
  std::fprintf(stderr, "%s\n", t.c_str()); std::fflush(stderr); std::abort();
}
// For tests, when the program has fallen while marking: the broken cell, what lies in it, and who points to it
__attribute__((cold)) void Heap::autopsy() {
  if (!whose) return; auto show = [](const char* t, Cell* c) { std::printf("%s %p kind %d bits %d small %d aux %u:", t, static_cast<void*>(c), int(c->kind), int(c->bits), int(c->small), c->aux); for (int i = 0; i < 12; i++) std::printf(" %016lx", static_cast<unsigned long>(reinterpret_cast<uint64_t*>(c)[i])); std::printf("\n"); };
  std::printf("AUTOPSY heap %s blocks %zu rounds %zu state %d\n", of, blocks.size(), rounds, int(state)); show("  broken", whose); auto q = at.find(reinterpret_cast<uint64_t>(whose) / BLOCK); std::printf("  %s\n", q == at.end() ? large.count(reinterpret_cast<uint64_t>(whose)) ? "a large one of this heap" : "NOT OF THIS HEAP" : ("in a block of cells of " + std::to_string(q->second->size)).c_str()); std::fflush(stdout);
  const uint64_t w = reinterpret_cast<uint64_t>(whose); int n = 0; for (const Root& r : roots) for (size_t i = 0; i < r.n; i++) if (r.v[i].b >= Value::STR && (r.v[i].b & Value::PTR) == w) std::printf("  root %p of %zu, place %zu\n", static_cast<void*>(r.v), r.n, i);
  for (Block* b : blocks) for (uint32_t i = 0; i < b->count && n < 12; i++) { Cell* c = reinterpret_cast<Cell*>(b->first + size_t(i) * b->size); if (c->kind == Kind::Free || c == whose) continue; for (uint32_t k = 1; k < b->size / 8; k++) if ((reinterpret_cast<uint64_t*>(c)[k] & Value::PTR) == w) { n++; std::printf("  word %u of ", k); show("holder", c); break; }
    if (c->kind == Kind::Arr) { Arr* a = static_cast<Arr*>(c); for (uint32_t k = 0; k < a->n; k++) if ((a->a[k].b & Value::PTR) == w) { n++; std::printf("  place %u of %u in ", k, a->n); show("list", c); break; } } }
  std::fflush(stdout);
}
// A few wait in a ring between being taken out and being looked at, while the memory brings them.
void Heap::drain() {
  Cell* ring[8] = {}; unsigned at_ = 0, in = 0;
  while (in || !grey.empty()) { Cell* c = nullptr; if (!grey.empty()) { c = grey.back(); grey.pop_back(); __builtin_prefetch(c, 1); in++; } std::swap(c, ring[at_++ & 7]); if (!c) continue; in--; if (c->bits & (MARK | FOREVER)) continue; c->bits |= MARK; if (c->kind != Kind::Str) { whose = c; trace(c); whose = nullptr; } }
}
// What hangs on a table that does not hold its keys: the values of those keys that live. true: there was something new
static bool weakly(Heap& h, std::vector<Cell*>& weaks) { bool more = false; for (size_t i = 0; i < weaks.size(); i++) for (auto& e : static_cast<Table*>(weaks[i])->l) if (!e.k.hole() && (e.k.cell()->bits & (MARK | FOREVER)) && e.v.b >= Value::STR && e.v.b < (Value::OBJ + (1ull << 48)) && !(e.v.cell()->bits & (MARK | FOREVER))) { h.push(e.v.cell()); more = true; } return more; }
// A round: marking in portions between pictures (begin, drainSome), then what may have changed unnoticed once more and at once (finish: roots, stack, what the page holds, sleeping generators), then sweeping in portions.
void Heap::begin() { grey.clear(); hosts.clear(); gens.clear(); weaks.clear(); portions = true; heard = asked.load(std::memory_order_relaxed); if (ahead) marks.store(true, std::memory_order_relaxed); beginMark(false); }
bool Heap::drainSome(double until) {
  for (;;) { for (int i = 0; i < 256 && !grey.empty(); i++) { Cell* c = grey.back(); grey.pop_back(); if (!grey.empty()) __builtin_prefetch(grey.back(), 1); if (c->bits & (MARK | FOREVER)) continue; c->bits |= MARK; if (c->kind != Kind::Str) { whose = c; trace(c); whose = nullptr; } }
    if (grey.empty() && !weakly(*this, weaks)) return true; if (ms() > until) return false; }
}
void Heap::finish(bool stack) {
  heard = asked.load(std::memory_order_relaxed); const double t0 = ms(); if (portions) { portions = false; if (ahead) marks.store(false, std::memory_order_relaxed); beginMark(stack); for (Cell* c : hosts) trace(c); for (Cell* c : gens) trace(c); hosts.clear(); gens.clear(); } else { grey.clear(); weaks.clear(); beginMark(stack); }
  do drain(); while (weakly(*this, weaks)); if (verify) prove(stack);
  for (Cell* c : weaks) static_cast<Table*>(c)->weed(); weaks.clear();
  for (auto q = large.begin(); q != large.end();) { Cell* c = reinterpret_cast<Cell*>(q->first); if (c->bits & (MARK | FOREVER)) { c->bits &= static_cast<uint8_t>(~MARK); ++q; } else { kill(c); live -= q->second; std::free(c); q = large.erase(q); } }      // the large ones at once: they are few
  std::memset(free_, 0, sizeof free_); for (Block* b : blocks) b->listed = false; swept = 0; state = Sweeping; rounds++; const double t = ms() - t0; spent += t; worst = std::max(worst, t);
}
void Heap::collect(bool stack) { if (state == Sweeping) sweepSome(1e300); finish(stack); }
// For tests: everything that can be reached, counted once more in one go. What is reached and not marked would be swept away under the game's feet
void Heap::seen(Cell* c) { if (proof->insert(c).second) grey.push_back(c); }
void Heap::prove(bool stack) {
  std::unordered_set<Cell*> all; proof = &all; grey.clear(); beginMark(stack); size_t bad = 0;
  while (!grey.empty()) { Cell* c = grey.back(); grey.pop_back(); if (!(c->bits & (MARK | FOREVER)) && bad++ < 4) std::fprintf(stderr, "LOST a cell of kind %d\n", int(c->kind)); if (c->kind != Kind::Str) trace(c); }
  proof = nullptr; lost += bad; if (bad) std::fprintf(stderr, "LOST %zu of %zu cells in round %zu\n", bad, all.size(), rounds);
}
void Heap::sweepSome(double until) {
  while (swept < blocks.size()) {
    Block* b = blocks[swept++]; const size_t c = b->size / STEP; b->used = 0; void* const was = free_[c];
    for (uint32_t i = b->count; i--;) { Cell* q = reinterpret_cast<Cell*>(b->first + size_t(i) * b->size); if (q->kind != Kind::Free) { if (q->bits & (MARK | FOREVER)) { q->bits &= static_cast<uint8_t>(~MARK); b->used++; continue; } kill(q); std::memset(static_cast<void*>(q), 0, 8); live -= b->size; } std::memcpy(reinterpret_cast<char*>(q) + 8, &free_[c], 8); free_[c] = q; }
    b->listed = true; if (!b->used) { free_[c] = was; giveBlock(--swept); }      // nothing lives in it: back to the system
    if (ms() > until) return;
  }
  const size_t all = live + static_cast<size_t>(std::max<ptrdiff_t>(0, extra)); state = Rest; const bool thin = lean.load(std::memory_order_relaxed); limit = all + (thin ? std::clamp<size_t>(all / 4, 8u << 20, 24u << 20) : std::clamp<size_t>(all / 2, 24u << 20, 64u << 20));      // twice as much, as it was, let the workshop of the 3D view grow to 470 MB for 180 that lived
}
bool Heap::step(double most, bool stack) {
  const double until = ms() + most; if (state == Sweeping) { sweepSome(until); return state == Rest; } if (!portions) { if (!due()) return true; if (!ahead) { finish(stack); return false; } begin(); }
  if (drainSome(until) || live + static_cast<size_t>(std::max<ptrdiff_t>(0, extra)) > limit + (96u << 20)) finish(stack); return false;      // so much came in meanwhile that it cannot wait
}
}  // namespace rt
