// Names, shapes, objects, arrays, maps, functions of the translated game.
#include "kinds.hpp"
#include <deque>
#include <shared_mutex>

namespace rt {
constinit thread_local Protos P{};
void fail(const char* kind, const std::string& what) { Obj* e = child(P.error); e->put(name("name"), text(kind)); e->put(name("message"), utf8(what)); e->put(name("stack"), utf8(std::string(kind) + ": " + what + " at " + trace())); throw Thrown{e}; }
Value errorOf(const std::exception& e) { try { fail("Error", e.what()); } catch (Thrown& t) { return t.v; } }

// ---- names ----  One table for all threads: written rarely, read often. The texts of names never die.
struct Names { std::shared_mutex m; std::unordered_map<std::u16string, Name> by; std::deque<Str*> l; std::deque<uint32_t> index; std::atomic<Name> small[1024]; Names() { for (auto& s : small) s = 0; l.push_back(nullptr); index.push_back(~0u); } };
static Names& names() { static Names* n = new Names; return *n; }
static uint32_t indexOf(const std::u16string& s) { if (s.empty() || s.size() > 10 || (s[0] == '0' && s.size() > 1)) return ~0u; uint64_t v = 0; for (char16_t c : s) { if (c < '0' || c > '9') return ~0u; v = v * 10 + (c - '0'); } return v < 4294967295ull ? static_cast<uint32_t>(v) : ~0u; }
static uint32_t hashOf(const std::u16string& s) { uint32_t h = 2166136261u; for (char16_t c : s) h = (h ^ c) * 16777619u; return h | 1; }
static Name intern(const std::u16string& s) {
  Names& N = names(); { std::shared_lock k(N.m); if (auto q = N.by.find(s); q != N.by.end()) return q->second; }
  std::unique_lock k(N.m); if (auto q = N.by.find(s); q != N.by.end()) return q->second;
  bool wide = false; for (char16_t c : s) wide |= c > 255; const Name n = static_cast<Name>(N.l.size()); void* p = std::malloc(s.size() * 2 + 2); for (size_t i = 0; i < s.size(); i++) wide ? void(static_cast<char16_t*>(p)[i] = s[i]) : void(static_cast<uint8_t*>(p)[i] = static_cast<uint8_t>(s[i]));
  Str* t = static_cast<Str*>(std::malloc(sizeof(Str))); t->kind = Kind::Str; t->bits = FOREVER; t->small = wide; t->aux = static_cast<uint32_t>(s.size()); t->hash = hashOf(s); t->name = n; t->p = p; N.l.push_back(t); N.index.push_back(indexOf(s)); N.by.emplace(s, n); return n;
}
Name name(std::string_view s) { std::u16string w; w.reserve(s.size()); for (char c : s) w.push_back(static_cast<uint8_t>(c)); return intern(w); }
Name name(const Str* s) { if (s->name) return s->name; std::u16string w(s->size(), 0); for (uint32_t i = 0; i < s->size(); i++) w[i] = static_cast<char16_t>(s->at(i)); const Name n = intern(w); const_cast<Str*>(s)->name = n; return n; }
Name name(uint32_t i) { Names& N = names(); if (i < 1024) if (const Name n = N.small[i].load(std::memory_order_relaxed)) return n; const Name n = name(std::to_string(i)); if (i < 1024) N.small[i].store(n, std::memory_order_relaxed); return n; }
Name wideName(const char16_t* p, size_t n) { return intern(std::u16string(p, n)); }
Str* nameText(Name n) { Names& N = names(); std::shared_lock k(N.m); return N.l[n]; }
bool isIndex(Name n, uint32_t* i) { Names& N = names(); std::shared_lock k(N.m); const uint32_t v = N.index[n]; if (v == ~0u) return false; if (i) *i = v; return true; }

// ---- shapes ----
static std::mutex shapes; static std::atomic<uint32_t> shapeIds{1};
static Shape* fresh() { Shape* s = new Shape; s->id = shapeIds++; s->own = false; return s; }
static void sorted(Shape* s) { if (s->slots.size() <= 8) return; if (!s->index) { s->index = new std::unordered_map<Name, uint32_t>; for (size_t i = 0; i < s->slots.size(); i++) (*s->index)[s->slots[i].n] = static_cast<uint32_t>(i); } }
static void packed(Shape* s) { const size_t n = s->slots.size(); if (n <= 8) return; if (n >= Shape::NONE) return sorted(s); /* a table written out in the code with hundreds of names */ uint8_t bits = 5; while ((size_t(1) << bits) < 2 * n) bits++; const uint32_t m = (1u << bits) - 1; auto* t = static_cast<uint8_t*>(std::malloc(m + 1)); std::memset(t, Shape::NONE, m + 1); s->shift = static_cast<uint8_t>(32 - bits); for (size_t i = 0; i < n; i++) { uint32_t h = Shape::spot(s->slots[i].n, s->shift); while (t[h] != Shape::NONE) h = (h + 1) & m; t[h] = static_cast<uint8_t>(i); } s->tab = t; }
Shape* Shape::empty() { static Shape* s = fresh(); return s; }
Shape* Shape::with(Name n, uint8_t f) { std::lock_guard k(shapes); const uint64_t key = uint64_t(n) << 8 | f; if (auto q = next.find(key); q != next.end()) return q->second; Shape* s = fresh(); s->slots.reserve(slots.size() + 1); s->slots = slots; s->slots.push_back({n, f}); packed(s); next.emplace(key, s); return s; }
Shape* Shape::of(std::initializer_list<const char*> l) { Shape* s = empty(); for (const char* n : l) s = s->with(name(n)); return s; }
static constexpr size_t MANY = 96;      // from so many names on an object has a shape for itself
static Shape* mine(Shape* s) { if (s->own) return s; Shape* q = fresh(); q->own = true; q->slots = s->slots; sorted(q); return q; }

// ---- objects ----
static void bare(Obj* o, Obj* proto, uint32_t room, size_t behind) { o->shape = Shape::empty(); o->proto = proto; o->inside = o->room = room; o->s = room ? reinterpret_cast<Value*>(reinterpret_cast<char*>(o) + behind) : nullptr; for (uint32_t i = 0; i < room; i++) o->s[i] = undefined; }
template <class T> static T* born(Kind k, Obj* proto) { T* o = Heap::here->make<T>(k); bare(o, proto, 0, 0); return o; }
Obj* child(Obj* proto, uint32_t room) { Obj* o = Heap::here->make<Obj>(Kind::Obj, sizeof(Obj) + room * 8); bare(o, proto, room, sizeof(Obj)); return o; }
Obj* object(uint32_t room) { return child(P.object, room); }
Obj* object(Shape* s, const Value* v, uint32_t n) { Obj* o = child(P.object, n); o->shape = s; for (uint32_t i = 0; i < n; i++) o->s[i] = v[i]; return o; }
static void grow(Obj* o, uint32_t n) { if (n <= o->room) return; const uint32_t r = std::max<uint32_t>(4, std::max(n, o->room * 2)); Value* q; if (o->room > o->inside) { q = static_cast<Value*>(std::realloc(static_cast<void*>(o->s), r * 8)); Heap::here->weigh(ptrdiff_t(r - o->room) * 8); } else { q = static_cast<Value*>(std::malloc(r * 8)); if (o->room) std::memcpy(static_cast<void*>(q), o->s, o->room * 8); Heap::here->weigh(ptrdiff_t(r) * 8); } if (!q) throw std::bad_alloc(); for (uint32_t i = o->room; i < r; i++) q[i] = undefined; o->s = q; o->room = r; if (r <= o->inside) o->inside = 0; }
void Obj::put(Name n, Value v, uint8_t f) {
  const int i = shape->find(n); if (i >= 0) { if (shape->slots[static_cast<size_t>(i)].f != f) { shape = mine(shape); shape->id = shapeIds++; shape->slots[static_cast<size_t>(i)].f = f; } told(v); s[i] = v; return; }
  const uint32_t k = static_cast<uint32_t>(shape->slots.size()); grow(this, k + 1);
  if (shape->own || k >= MANY) { shape = mine(shape); shape->slots.push_back({n, f}); if (shape->index) (*shape->index)[n] = k; else sorted(shape); shape->id = shapeIds++; } else shape = shape->with(n, f); told(v); s[k] = v;
}
static Value through(Value self, Value pair) { const Pair* p = static_cast<Pair*>(pair.cell()); return p->get.none() ? undefined : call(p->get, self); }
static Value handler(Obj* o, const char* what) { return static_cast<Fn*>(o)->held_()[1].o()->get(name(what)); }
void (*unanswered)(Value, Name) = nullptr;
static Value getFrom(Obj* o, Value self, Name n) {
  if (o->bits & STANDIN) { const Value h = handler(o, "get"), t = static_cast<Fn*>(o)->held_()[0]; return h.none() ? t.o()->get(n) : call(h, static_cast<Fn*>(o)->held_()[1], t, Value(nameText(n)), self); }
  uint32_t i; const bool ix = (o->kind == Kind::Arr || o->kind == Kind::View) && isIndex(n, &i); if (ix) { if (o->kind == Kind::Arr) return static_cast<Arr*>(o)->at(i); const View* w = static_cast<View*>(o); return i < w->n ? Value(w->at(i)) : undefined; }
  static const Name LEN = name("length"), SIZE = name("size"), BL = name("byteLength"), BO = name("byteOffset"), BUF = name("buffer"), NAME = name("name");
  if (n == LEN) { if (o->kind == Kind::Arr) return static_cast<Arr*>(o)->n; if (o->kind == Kind::View) return static_cast<View*>(o)->n; if (o->kind == Kind::Fn) return static_cast<int>(static_cast<Fn*>(o)->takes); }
  else if (n == SIZE) { if (o->kind == Kind::Map || o->kind == Kind::Set) return static_cast<Table*>(o)->count; }
  else if (n == BL) { if (o->kind == Kind::Bytes) return static_cast<Bytes*>(o)->given ? size_t(0) : static_cast<Bytes*>(o)->n; if (o->kind == Kind::View) { static constexpr int W[] = {1, 1, 1, 2, 2, 4, 4, 4, 8}; const View* w = static_cast<View*>(o); return w->n * static_cast<uint32_t>(W[static_cast<int>(w->t)]); } }
  else if (n == BO) { if (o->kind == Kind::View) return static_cast<View*>(o)->off; } else if (n == BUF) { if (o->kind == Kind::View) return static_cast<View*>(o)->from; }
  for (Obj* q = o; q; q = q->proto) { uint8_t f; if (Value* v = q->find(n, &f)) return f & ACCESS ? through(self, *v) : *v; }
  if (n == NAME && o->kind == Kind::Fn) return nameText(static_cast<Fn*>(o)->called); if (RT_UNLIKELY(unanswered != nullptr) && self.is(Kind::Host)) unanswered(self, n); return undefined;
}
Value Obj::get(Name n) { return getFrom(this, this, n); }
bool Obj::has(Name n) { if (bits & STANDIN) { const Value h = handler(this, "has"); if (!h.none()) return truthy(call(h, static_cast<Fn*>(this)->held_()[1], static_cast<Fn*>(this)->held_()[0], Value(nameText(n)))); return static_cast<Fn*>(this)->held_()[0].o()->has(n); } uint32_t i; if (kind == Kind::Arr && isIndex(n, &i)) return i < static_cast<Arr*>(this)->n && !static_cast<Arr*>(this)->a[i].hole(); if (kind == Kind::View && isIndex(n, &i)) return i < static_cast<View*>(this)->n; for (Obj* q = this; q; q = q->proto) if (q->shape->find(n) >= 0) return true; return false; }
void Obj::set(Name n, Value v) {
  if (bits & STANDIN) { const Value h = handler(this, "set"), t = static_cast<Fn*>(this)->held_()[0]; if (h.none()) t.o()->set(n, v); else call(h, static_cast<Fn*>(this)->held_()[1], t, Value(nameText(n)), v, Value(this)); return; }
  uint32_t i; if (kind == Kind::Arr) { static const Name LEN = name("length"); Arr* a = static_cast<Arr*>(this); if (n == LEN) { if (bits & FROZEN) fail("TypeError", "a fixed array"); a->resize(u32(num(v))); return; } if (isIndex(n, &i)) { a->put(i, v); return; } } else if (kind == Kind::View && isIndex(n, &i)) { View* w = static_cast<View*>(this); if (i < w->n) w->put(i, num(v)); return; }
  uint8_t f; if (Value* p = find(n, &f)) { if (f & ACCESS) { const Pair* q = static_cast<Pair*>(p->cell()); if (!q->set.none()) call(q->set, this, v); return; } if ((f & FIXED) || (bits & FROZEN)) fail("TypeError", "cannot change " + narrow(nameText(n))); told(v); *p = v; return; }
  if (bits & FROZEN) fail("TypeError", "cannot add " + narrow(nameText(n)));
  for (Obj* q = proto; q; q = q->proto) if (Value* p = q->find(n, &f)) { if (f & ACCESS) { const Pair* w = static_cast<Pair*>(p->cell()); if (!w->set.none()) call(w->set, this, v); return; } break; }
  put(n, v);
}
bool Obj::erase(Name n) {
  if (bits & STANDIN) { const Value h = handler(this, "deleteProperty"), t = static_cast<Fn*>(this)->held_()[0]; return h.none() ? t.o()->erase(n) : truthy(call(h, static_cast<Fn*>(this)->held_()[1], t, Value(nameText(n)))); }
  uint32_t k; if (kind == Kind::Arr && isIndex(n, &k)) { Arr* a = static_cast<Arr*>(this); if (k < a->n) a->a[k] = HOLE; return true; } const int i = shape->find(n); if (i < 0) return true; if (bits & FROZEN) fail("TypeError", "cannot take away " + narrow(nameText(n)));
  Shape* q = shape->own ? shape : mine(shape); const size_t w = static_cast<size_t>(i), m = q->slots.size(); for (size_t j = w; j + 1 < m; j++) s[j] = s[j + 1]; s[m - 1] = undefined; q->slots.erase(q->slots.begin() + i); delete q->index; q->index = nullptr; sorted(q); q->id = shapeIds++; shape = q; return true;
}
Value lookup(Value o, Name n, Site& c) {
  if (o.obj()) { Obj* q = o.o(); const int i = q->shape->find(n); if (i >= 0 && !(q->shape->slots[static_cast<size_t>(i)].f & ACCESS)) { c.w.store(uint64_t(q->shape->id) << 32 | static_cast<uint32_t>(i), std::memory_order_relaxed); return q->s[i]; } return getFrom(q, o, n); }
  if (o.str()) { static const Name LEN = name("length"); if (n == LEN) return o.s()->size(); uint32_t i; if (isIndex(n, &i)) return i < o.s()->size() ? Value(cutout(o.s(), i, i + 1)) : undefined; return getFrom(P.string, o, n); }
  if (o.num()) return getFrom(P.number, o, n); if (o.boolean()) return getFrom(P.boolean, o, n); fail("TypeError", std::string("cannot read ") + narrow(nameText(n)) + " of " + (o.null() ? "null" : "undefined"));
}
void store(Value o, Name n, Value v, Site& c) {
  if (!o.obj()) { if (o.none()) fail("TypeError", std::string("cannot set ") + narrow(nameText(n)) + " of " + (o.null() ? "null" : "undefined")); return; }
  Obj* q = o.o(); q->set(n, v); if (q->bits & FROZEN) return; const int i = q->shape->find(n); if (i >= 0 && !q->shape->slots[static_cast<size_t>(i)].f) c.w.store(uint64_t(q->shape->id) << 32 | static_cast<uint32_t>(i), std::memory_order_relaxed);
}

// ---- arrays and rows of numbers ----
Arr* array(uint32_t room) { Arr* a = born<Arr>(Kind::Arr, P.array); a->a = nullptr; a->n = a->cap = 0; if (room) a->reserve(room); return a; }
Arr* array(const Value* v, uint32_t n) { Arr* a = array(n); if (n) std::memcpy(static_cast<void*>(a->a), v, size_t(n) * 8); a->n = n; return a; }
void Arr::reserve(uint32_t k) { if (k <= cap) return; const uint32_t c = std::max(k, cap ? cap + cap / 2 + 2 : k); Value* q = static_cast<Value*>(std::realloc(static_cast<void*>(cap ? a : nullptr), size_t(c) * 8)); if (!q) throw std::bad_alloc(); Heap::here->weigh(ptrdiff_t(c - cap) * 8); a = q; cap = c; }
void Arr::resize(uint32_t k) { if (k > n) { reserve(k); for (uint32_t i = n; i < k; i++) a[i] = HOLE; } n = k; }
static constexpr uint32_t WIDE[] = {1, 1, 1, 2, 2, 4, 4, 4, 8};
Bytes* bytes(size_t n) { Bytes* b = born<Bytes>(Kind::Bytes, P.buffer); b->p = nullptr; b->n = 0; b->given = false; b->p = static_cast<uint8_t*>(std::calloc(n ? n : 1, 1)); if (!b->p) throw std::bad_alloc(); b->n = n; Heap::here->weigh(static_cast<ptrdiff_t>(n)); return b; }
View* view(Num t, Bytes* b, uint32_t off, uint32_t n) { const uint32_t w = WIDE[static_cast<int>(t)]; if (off % w || size_t(off) + size_t(n) * w > b->n) fail("RangeError", "outside the buffer"); View* v = born<View>(Kind::View, P.view[static_cast<int>(t)]); v->from = b; v->p = b->p + off; v->n = n; v->t = t; v->off = off; return v; }
View* view(Num t, uint32_t n) { Bytes* b = bytes(size_t(n) * WIDE[static_cast<int>(t)]); return view(t, b, 0, n); }
double View::at(uint32_t i) const { switch (t) { case Num::F32: return static_cast<double>(as<float>()[i]); case Num::F64: return as<double>()[i]; case Num::U8: case Num::C8: return p[i]; case Num::I8: return as<int8_t>()[i]; case Num::I16: return as<int16_t>()[i]; case Num::U16: return as<uint16_t>()[i]; case Num::I32: return as<int32_t>()[i]; default: return as<uint32_t>()[i]; } }
void View::put(uint32_t i, double v) { switch (t) { case Num::F32: as<float>()[i] = static_cast<float>(v); break; case Num::F64: as<double>()[i] = v; break; case Num::C8: p[i] = v > 0 ? v < 255 ? static_cast<uint8_t>(std::nearbyint(v)) : 255 : 0; break; case Num::U8: case Num::I8: p[i] = static_cast<uint8_t>(i32(v)); break; case Num::I16: case Num::U16: as<uint16_t>()[i] = static_cast<uint16_t>(i32(v)); break; default: as<uint32_t>()[i] = u32(v); } }

// ---- maps and sets ----
static uint32_t mix(Value k) { if (k.str()) { Str* s = k.s(); if (!s->hash) { uint32_t h = 2166136261u; for (uint32_t i = 0; i < s->size(); i++) h = (h ^ s->at(i)) * 16777619u; s->hash = h | 1; } return s->hash; } uint64_t h = k.b * 0x9E3779B97F4A7C15ull; return static_cast<uint32_t>(h >> 32); }
static Value plain(Value k) { return k.num() && k.d() == 0 ? Value(0.0) : k; }      // -0 and 0 are one
static bool alike(Value a, Value b) { return a.b == b.b || (a.str() && b.str() && same(a.s(), b.s())); }
Table* table(Kind k) { Table* t = Heap::here->make<Table>(k); new (&t->l) std::vector<Table::E>; new (&t->at) std::vector<uint32_t>; t->count = 0; t->weight = 0; t->walkers = 0; bare(t, k == Kind::Map ? P.map : k == Kind::Set ? P.set : P.weakmap, 0, 0); return t; }
int Table::find(Value k) const { if (at.empty()) return -1; k = plain(k); const uint32_t m = static_cast<uint32_t>(at.size()) - 1; for (uint32_t i = mix(k) & m;; i = (i + 1) & m) { const uint32_t e = at[i]; if (!e) return -1; if (alike(l[e - 1].k, k)) return static_cast<int>(e - 1); } }
void Table::rebuild(size_t room) { if (!walkers && count < l.size()) { size_t j = 0; for (size_t i = 0; i < l.size(); i++) if (!l[i].k.hole()) l[j++] = l[i]; l.resize(j); } size_t c = 8; while (c < room * 2) c *= 2; at.assign(c, 0); const uint32_t m = static_cast<uint32_t>(c) - 1; for (size_t e = 0; e < l.size(); e++) if (!l[e].k.hole()) { uint32_t i = mix(l[e].k) & m; while (at[i]) i = (i + 1) & m; at[i] = static_cast<uint32_t>(e) + 1; } const ptrdiff_t w = static_cast<ptrdiff_t>(l.capacity() * sizeof(E) + at.size() * 4); Heap::here->weigh(w - weight); weight = w; }
void Table::set(Value k, Value v) { const int f = find(k); if (f >= 0) { told(v); l[static_cast<size_t>(f)].v = v; return; } if ((l.size() + 1) * 2 > at.size()) rebuild(std::max<size_t>(8, count * 2 + 1)); k = plain(k); told(k); told(v); l.push_back({k, v}); count++; const uint32_t m = static_cast<uint32_t>(at.size()) - 1; uint32_t i = mix(k) & m; while (at[i]) i = (i + 1) & m; at[i] = static_cast<uint32_t>(l.size()); }
bool Table::erase(Value k) { const int f = find(k); if (f < 0) return false; l[static_cast<size_t>(f)] = {HOLE, undefined}; count--; if (!count && !walkers) { l.clear(); std::fill(at.begin(), at.end(), 0u); } return true; }
void Table::clear() { if (walkers) { for (E& e : l) e = {HOLE, undefined}; } else l.clear(); count = 0; std::fill(at.begin(), at.end(), 0u); if (walkers) rebuild(l.size() + 1); }
void Table::weed() { bool any = false; for (E& e : l) if (!e.k.hole() && !(e.k.cell()->bits & (MARK | FOREVER))) { e = {HOLE, undefined}; count--; any = true; } if (any) rebuild(count + 1); }

// ---- functions ----
Fn* function(Code c, const char* called, int takes, std::initializer_list<Value> held, uint8_t flavour) { const uint32_t n = static_cast<uint32_t>(held.size()); Fn* f = Heap::here->make<Fn>(Kind::Fn, sizeof(Fn) + n * 8); bare(f, P.function, 0, 0); f->code = c; f->called = name(called); f->takes = static_cast<uint16_t>(takes); f->held = static_cast<uint16_t>(n); f->flavour = flavour; uint32_t i = 0; for (Value v : held) f->held_()[i++] = v; return f; }
void notCallable(Value f, const char* what) { fail("TypeError", std::string(what) + (*what ? " " : "") + "is not a function but " + narrow(kindOf(f))); }
}  // namespace rt
