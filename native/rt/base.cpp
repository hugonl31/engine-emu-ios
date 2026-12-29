// Calls, classes, walking through things, sleeping functions, and the common beginning of all threads.
#include "lib.hpp"
#include <mutex>
#include <random>

namespace rt {
#define N_(v, s) static const Name v = name(s)
// ---- built-in functions ----
Value native(const char* called, int takes, Code c) { return function(c, called, takes); }
void def(Obj* o, const char* called, int takes, Code c) { o->put(name(called), native(called, takes, c), HIDDEN); }
Value hosted(Thing* t, Obj* proto) { Host* h = Heap::here->make<Host>(Kind::Host); h->shape = Shape::empty(); h->proto = proto; h->s = nullptr; h->room = h->inside = 0; h->thing = t; return h; }

// ---- calls ----
static bool plainObj(Obj* q) { return q->kind != Kind::View; }
Value invokeSlow(Value o, Name n, Site& c, const Value* a, uint32_t k) {
  Obj* q = o.obj() ? o.o() : o.str() ? P.string : o.num() ? P.number : o.boolean() ? P.boolean : nullptr; Value f;
  if (q && (q->bits & STANDIN)) { f = q->get(n); if (!f.is(Kind::Fn)) notCallable(f, narrow(nameText(n)).c_str()); return call(f, o, a, k); }
  if (!q) fail("TypeError", "cannot call " + narrow(nameText(n)) + " of " + (o.null() ? "null" : "undefined"));
  if (!o.obj()) { const int i = q->shape->find(n); f = i >= 0 ? q->s[i] : undefined; }
  else {
    const int i = q->shape->find(n);
    if (i >= 0) { if (!(q->shape->slots[static_cast<size_t>(i)].f & ACCESS)) { f = q->s[i]; if (q->shape->id < (1u << 26) && i < 4096) c.w.store(uint64_t(q->shape->id) << 38 | static_cast<uint32_t>(i), std::memory_order_relaxed); } else f = q->get(n); }
    else { Obj* h = q->proto; const int j = h ? h->shape->find(n) : -1; if (j >= 0 && !(h->shape->slots[static_cast<size_t>(j)].f & ACCESS)) { f = h->s[j]; if (q->shape->id < (1u << 26) && h->shape->id < (1u << 26) && j < 4096 && plainObj(q)) c.w.store(uint64_t(q->shape->id) << 38 | uint64_t(h->shape->id) << 12 | static_cast<uint32_t>(j), std::memory_order_relaxed); } else f = q->get(n); }
  }
  if (!f.is(Kind::Fn)) notCallable(f, narrow(nameText(n)).c_str()); Fn* g = static_cast<Fn*>(f.o()); return g->code(Call{o, a, k, g, undefined});
}
Value global(Name n, Site& c) { Obj* w = P.world; const uint64_t q = c.w.load(std::memory_order_relaxed); if (RT_LIKELY((q >> 32) == w->shape->id)) return w->s[static_cast<uint32_t>(q)]; if (w->shape->find(n) < 0) fail("ReferenceError", narrow(nameText(n)) + " is not defined"); return lookup(w, n, c); }
Value globalOr(Name n) { return P.world->get(n); }

// ---- classes ----  aux of a function: 1 has an ancestor, 2 has fields of its own
enum { ABOVE = 1, FIELDS = 2 };
static Obj* protoOf(Value k) { N_(PR, "prototype"); const Value p = k.o()->get(PR); return p.obj() ? p.o() : P.object; }
Value classOf(Value ctor, Value above) {
  N_(PR, "prototype"); N_(CO, "constructor"); Fn* f = static_cast<Fn*>(ctor.o()); f->flavour = 1; f->aux = 0; Obj* p; if (above.hole() || above.null()) p = child(P.object); else { if (!above.is(Kind::Fn)) notCallable(above, "extends"); f->proto = above.o(); f->aux |= ABOVE; p = child(protoOf(above)); } p->put(CO, ctor, HIDDEN); f->put(PR, p, HIDDEN); return ctor;
}
static Obj* sideOf(Value k, bool fixed) { return fixed ? k.o() : protoOf(k); }
void method(Value k, Name n, Value f, bool fixed) { N_(HOME, "@home"); f.o()->put(HOME, k, HIDDEN); sideOf(k, fixed)->put(n, f, HIDDEN); }
void accessor(Obj* o, Name n, Value f, bool set) { uint8_t fl = 0; Value* was = o->find(n, &fl); Pair* p; if (was && (fl & ACCESS)) p = static_cast<Pair*>(was->cell()); else { p = Heap::here->make<Pair>(Kind::Pair); p->get = p->set = undefined; } told(f); (set ? p->set : p->get) = f; if (!was || !(fl & ACCESS)) o->put(n, Value(Value::OBJ | reinterpret_cast<uint64_t>(p), 0), ACCESS); }
void accessorOf(Value k, Name n, Value f, bool fixed, bool set) { N_(HOME, "@home"); f.o()->put(HOME, k, HIDDEN); Obj* o = sideOf(k, fixed); accessor(o, n, f, set); const Value p = *o->find(n); o->put(n, p, ACCESS | HIDDEN); }
void fieldOf(Value k, Name n, Value f, bool fixed) { N_(FI, "@fields"); if (fixed) { k.o()->put(n, f.undef() ? undefined : call(f, k)); return; } Fn* q = static_cast<Fn*>(k.o()); q->aux |= FIELDS; Value* l = q->find(FI); if (!l) { q->put(FI, array(), HIDDEN); l = q->find(FI); } Arr* a = static_cast<Arr*>(l->o()); a->push(static_cast<double>(n)); a->push(f); a->push(nameText(n)->size() && nameText(n)->at(0) == '#' ? HIDDEN : 0); }      // private ones are not listed
static void fields(Value self, Fn* k) { N_(FI, "@fields"); Arr* a = static_cast<Arr*>(k->find(FI)->o()); for (uint32_t i = 0; i + 2 < a->n; i += 3) { const Value f = a->a[i + 1]; self.o()->put(static_cast<Name>(a->a[i].d()), f.undef() ? undefined : call(f, self), static_cast<uint8_t>(a->a[i + 2].d())); } }
Value construct(Value f, const Value* a, uint32_t n) {
  if (!f.is(Kind::Fn)) notCallable(f, "new"); Fn* q = static_cast<Fn*>(f.o()); if (q->flavour == 2) fail("TypeError", "new of an arrow function"); Value self = q->flavour == 1 ? Value(child(protoOf(f), 8)) : q->flavour == 3 ? undefined : Value(child(protoOf(f), 4));      // 3: built in, makes its thing itself
  if ((q->aux & (ABOVE | FIELDS)) == FIELDS) fields(self, q); const Value r = q->code(Call{self, a, n, q, f}); return r.obj() ? r : self;
}
Value superCall(Value& self, Value home, const Value* a, uint32_t n, Value fresh) {
  Fn* k = static_cast<Fn*>(home.o()); Obj* up = k->proto; if (!up || up->kind != Kind::Fn) fail("TypeError", "super of a class without one"); Fn* q = static_cast<Fn*>(up); if ((q->aux & (ABOVE | FIELDS)) == FIELDS) fields(self, q);
  const Value r = q->code(Call{self, a, n, q, fresh}); if (r.obj() && r.b != self.b) { if (q->flavour == 3) { r.o()->proto = protoOf(fresh); told(r.o()->proto); } self = r; } if (k->aux & FIELDS) fields(self, k); return self;
}
Value superGet(Value home, Name n, bool fixed, Value self) { Obj* o = sideOf(home, fixed)->proto; for (; o; o = o->proto) { uint8_t f; if (Value* v = o->find(n, &f)) { if (!(f & ACCESS)) return *v; const Value g = static_cast<Pair*>(v->cell())->get; return g.none() ? undefined : call(g, self); } } return undefined; }
Value homeOf(const Call& c) { N_(HOME, "@home"); const Value* v = c.fn->find(HOME); return v ? *v : undefined; }
Value passOn(const Call& c) { Value self = c.self; return superCall(self, c.fn, c.a, c.n, c.fresh); }
Value nothing(const Call& c) { return c.self; }
bool instanceOf(Value o, Value f) { if (!f.is(Kind::Fn)) notCallable(f, "instanceof"); if (!o.obj()) return false; N_(PR, "prototype"); const Value p = f.o()->get(PR); if (!p.obj()) return false; for (Obj* q = o.o()->proto; q; q = q->proto) if (q == p.o()) return true; return false; }

// ---- objects ----
Name nameOf(Value v) { if (v.num()) { const double d = v.d(); if (d >= 0 && d < 4294967295.0 && d == static_cast<uint32_t>(d)) return name(static_cast<uint32_t>(d)); } return name(toStr(v)); }
bool isIn(Value k, Value o) { if (!o.obj()) fail("TypeError", "in: not an object"); return o.o()->has(nameOf(k)); }
bool eraseName(Value o, Name n) { if (o.none()) fail("TypeError", "delete of undefined"); return !o.obj() || o.o()->erase(n); }
bool eraseAt(Value o, Value k) { return eraseName(o, nameOf(k)); }
Value elementSlow(Value o, Value k) {
  if (o.str() && k.num()) { const double d = k.d(); Str* s = o.s(); return d >= 0 && d < s->size() && d == std::floor(d) ? Value(cutout(s, static_cast<uint32_t>(d), static_cast<uint32_t>(d) + 1)) : undefined; }
  if (o.none()) fail("TypeError", "cannot read [" + narrow(toStr(k)) + "] of " + (o.null() ? "null" : "undefined")); struct Seen { Name n = 0; Site s; }; static thread_local Seen seen[256]; const Name n = nameOf(k); Seen& q = seen[n & 255]; if (q.n != n) { q.n = n; q.s.w = 0; } return get(o, n, q.s);
}
void putSlow(Value o, Value k, Value v) { if (o.none()) fail("TypeError", "cannot set [" + narrow(toStr(k)) + "] of " + (o.null() ? "null" : "undefined")); if (!o.obj()) return; o.o()->set(nameOf(k), v); }
std::vector<Name> namesOf(Obj* o, bool hidden) {
  std::vector<Name> r; std::vector<std::pair<uint32_t, Name>> ix; if (o->kind == Kind::Arr) { Arr* a = static_cast<Arr*>(o); for (uint32_t i = 0; i < a->n; i++) if (!a->a[i].hole()) r.push_back(name(i)); } else if (o->kind == Kind::View) for (uint32_t i = 0; i < static_cast<View*>(o)->n; i++) r.push_back(name(i));
  for (const auto& s : o->shape->slots) { if ((s.f & HIDDEN) && !hidden) continue; uint32_t i; if (isIndex(s.n, &i)) ix.push_back({i, s.n}); } if (!ix.empty()) { std::sort(ix.begin(), ix.end()); for (auto& q : ix) r.push_back(q.second); } for (const auto& s : o->shape->slots) if ((!(s.f & HIDDEN) || hidden) && (ix.empty() || !isIndex(s.n))) r.push_back(s.n); return r;
}
void copyInto(Obj* to, Value v) {
  if (v.str()) { for (uint32_t i = 0; i < v.s()->size(); i++) to->put(name(i), cutout(v.s(), i, i + 1)); return; } if (!v.obj()) return; Obj* o = v.o(); const Shape* s = o->shape;
  bool plain = o->kind != Kind::Arr && o->kind != Kind::View; if (plain) for (const auto& q : s->slots) if (q.f || isIndex(q.n)) { plain = false; break; }
  if (plain) { if (to->shape == Shape::empty() && !s->own && to->kind == Kind::Obj && !(to->bits & FROZEN) && s->slots.size() <= to->room) { for (size_t i = 0; i < s->slots.size(); i++) { told(o->s[i]); to->s[i] = o->s[i]; } to->shape = o->shape; return; } for (size_t i = 0; i < s->slots.size(); i++) to->put(s->slots[i].n, o->s[i]); return; }
  for (Name n : namesOf(o)) { const Value x = o->get(n); uint32_t i; if (to->kind == Kind::Arr && isIndex(n, &i)) static_cast<Arr*>(to)->put(i, x); else to->put(n, x); }
}
Value restOf(Value v, std::initializer_list<Name> without) { Obj* r = object(); if (!v.obj()) return r; for (Name n : namesOf(v.o())) if (std::find(without.begin(), without.end(), n) == without.end()) r->put(n, v.o()->get(n)); return r; }
void needObject(Value v) { if (v.none()) fail("TypeError", std::string("cannot take apart ") + (v.null() ? "null" : "undefined")); }
Value restArgs(const Call& c, uint32_t from) { return from < c.n ? array(c.a + from, c.n - from) : array(); }
Value argumentsOf(const Call& c) { return array(c.a, c.n); }
Value row(std::initializer_list<double> l) { Arr* a = array(static_cast<uint32_t>(l.size())); for (double d : l) a->a[a->n++] = d; return a; }
static bool plainRow(Value v) { if (!v.is(Kind::Arr)) return false; const Shape* q = v.o()->shape; static const Name IT = name("@@iterator"); return q->slots.empty() || q->find(IT) < 0; }      // an array may have a way of its own to be walked (the cars in main.js)
void spread(Arr* to, Value from) { if (plainRow(from)) { Arr* a = static_cast<Arr*>(from.o()); const uint32_t n = a->n; to->reserve(to->n + n); for (uint32_t i = 0; i < n; i++) { const Value v = a->at(i); told(v); to->a[to->n++] = v; } return; } for (Walk w(from); w.next();) to->push(w.now()); }
Value listOf(Value v) { if (plainRow(v)) return v; Arr* a = array(); spread(a, v); return a; }
Value tail(Value l, uint32_t from) { Arr* a = static_cast<Arr*>(l.o()); return from < a->n ? array(a->a + from, a->n - from) : array(); }

// ---- walking ----
bool Walker::step(Value* v) {
  auto pair = [](Value a, Value b) { const Value l[] = {a, b}; return Value(array(l, 2)); }; if (!from.obj()) return false; Obj* o = from.o();
  if (o->kind == Kind::Map || o->kind == Kind::Set) { Table* t = static_cast<Table*>(o); while (i < t->l.size() && t->l[i].k.hole()) i++; if (i >= t->l.size()) { if (i != ~0u) t->walkers--; i = ~0u; from = undefined; return false; } const Table::E e = t->l[i++]; const Value x = o->kind == Kind::Set ? e.k : e.v; *v = what == 0 ? e.k : what == 1 ? x : pair(e.k, x); return true; }
  const uint32_t n = o->kind == Kind::Arr ? static_cast<Arr*>(o)->n : static_cast<View*>(o)->n; if (i >= n) { from = undefined; return false; } const Value x = what ? element(from, static_cast<double>(i)) : undefined; *v = what == 0 ? Value(i) : what == 1 ? x : pair(i, x); i++; return true;
}
Value walker(Value from, uint8_t what) { if (from.is(Kind::Map) || from.is(Kind::Set)) static_cast<Table*>(from.o())->walkers++; return hosted(new Walker(from, what), P.gen); }
Walk::Walk(Value v) : from(v) {
  if (v.str()) { mode = 1; return; } if (!v.obj()) fail("TypeError", "cannot walk through " + narrow(toStr(v)));
  switch (v.o()->kind) { case Kind::Arr: if (!plainRow(v)) break; mode = 0; return; case Kind::View: mode = 2; return; case Kind::Map: mode = 3; static_cast<Table*>(v.o())->walkers++; return; case Kind::Set: mode = 4; static_cast<Table*>(v.o())->walkers++; return; case Kind::Gen: mode = 5; return; case Kind::Host: if (thing<Walker>(v)) { mode = 6; return; } break; default: break; }
  N_(IT, "@@iterator"); const Value f = v.o()->get(IT); if (!f.is(Kind::Fn)) fail("TypeError", "cannot walk through this object"); from = call(f, v); if (from.is(Kind::Gen)) mode = 5; else if (thing<Walker>(from)) mode = 6; else mode = 7;
}
bool Walk::more() {
  switch (mode) {
    case 1: { Str* s = from.s(); if (i >= s->size()) return false; const uint32_t a = i++; if (s->wide() && s->at(a) >= 0xD800 && s->at(a) < 0xDC00 && i < s->size() && s->at(i) >= 0xDC00 && s->at(i) < 0xE000) i++; is = cutout(s, a, i); return true; }
    case 2: { View* w = static_cast<View*>(from.o()); if (i >= w->n) return false; is = w->at(i++); return true; }
    case 3: case 4: { Table* t = static_cast<Table*>(from.o()); while (i < t->l.size() && t->l[i].k.hole()) i++; if (i >= t->l.size()) return false; const Table::E e = t->l[i++]; if (mode == 4) is = e.k; else { const Value l[] = {e.k, e.v}; is = array(l, 2); } return true; }
    case 5: { Gen* g = static_cast<Gen*>(from.o()); if (!wake(g)) { mode = 8; return false; } is = g->out; return true; }
    case 6: return thing<Walker>(from)->step(&is);
    case 7: { N_(NX, "next"); N_(DO, "done"); N_(VA, "value"); const Value r = call(from.o()->get(NX), from); if (!r.obj() || truthy(r.o()->get(DO))) { mode = 8; return false; } is = r.o()->get(VA); return true; }
    default: return false;
  }
}
Walk::~Walk() noexcept(false) { if (Heap::dying) return; if (mode == 3 || mode == 4) static_cast<Table*>(from.o())->walkers--; else if (mode == 5) { Gen* g = static_cast<Gen*>(from.o()); if (!g->done && !g->runs) wake(g, undefined, 2); } }      // left before the end: the other one may tidy up
Keys::Keys(Value v) : from(v) { if (!v.obj()) { if (v.str()) for (uint32_t k = 0; k < v.s()->size(); k++) l.push_back(name(k)); return; } l = namesOf(v.o()); for (Obj* p = v.o()->proto; p; p = p->proto) for (Name n : namesOf(p)) if (std::find(l.begin(), l.end(), n) == l.end()) l.push_back(n); }
bool Keys::next() { while (i < l.size()) { const Name n = l[i++]; if (from.obj() && !from.o()->has(n)) continue; is = nameText(n); return true; } return false; }      // what was taken away meanwhile is left out

// ---- sleeping functions ----
void* Sleeper::promise_type::operator new(size_t n) { void* p = std::malloc(n); if (!p) throw std::bad_alloc(); std::memset(p, 0, n); Heap::here->sleeper(p, n); Heap::here->weigh(static_cast<ptrdiff_t>(n)); return p; }
void Sleeper::promise_type::operator delete(void* p) { Heap::here->awake(p); std::free(p); }
using Frame = std::coroutine_handle<Sleeper::promise_type>;
Sleeper Sleeper::promise_type::get_return_object() {
  g = Heap::here->make<Gen>(Kind::Gen); g->shape = Shape::empty(); g->proto = P.gen; g->s = nullptr; g->room = g->inside = 0; g->out = g->in = undefined; g->with[0] = with[0]; g->with[1] = with[1]; g->inner = nullptr; g->done = g->how = g->runs = 0; g->frame = Frame::from_promise(*this).address();
  g->go = [](void* f, Gen*) { Frame h = Frame::from_address(f); h.resume(); return !h.done(); }; g->drop = [](void* f) { Frame::from_address(f).destroy(); }; return {g};
}
static void over(Gen* g) { g->done = 1; g->inner = nullptr; g->with[0] = g->with[1] = undefined; if (void* f = g->frame) { g->frame = nullptr; g->drop(f); } }
bool wake(Gen* g, Value in, uint8_t how) {
  if (g->runs) fail("TypeError", "generator is already running"); if (g->done) { g->out = how == 2 ? in : undefined; if (how == 1) throw Thrown{in}; return false; }
  struct Runs { Gen* g; explicit Runs(Gen* q) : g(q) { g->runs = 1; } ~Runs() { g->runs = 0; } } runs(g);
  if (Gen* q = g->inner) { try { if (wake(q, in, how)) { g->out = q->out; return true; } g->inner = nullptr; if (how != 2) { in = q->out; how = 0; } } catch (Thrown& t) { g->inner = nullptr; in = t.v; how = 1; } }
  g->in = in; g->how = how; try { if (g->go(g->frame, g)) return true; } catch (Closed&) { over(g); g->out = in; return false; } catch (...) { over(g); throw; }
  over(g); return false;
}
Value step(Gen* g, Value in, uint8_t how) { static Shape* const S = Shape::of({"value", "done"}); if (how == 2 && !g->done && !g->in.obj() && g->in.undef() && g->out.undef() && !g->runs && !g->inner) {} const bool more = wake(g, in, how); const Value l[] = {g->out, !more}; if (!more) g->out = undefined; return object(S, l, 2); }
static Sleeper through(Value v) { for (Walk w(v); w.next();) co_await Rest{w.now()}; co_return undefined; }
bool Each::await_suspend(Frame h) { g = h.promise().g; g->how = 0; q = v.is(Kind::Gen) ? static_cast<Gen*>(v.o()) : through(v).g; g->in = undefined; if (wake(q)) { g->inner = q; g->out = q->out; return true; } g->in = q->out; return false; }
Value Each::await_resume() const { const uint8_t how = g->how; g->how = 0; if (how == 1) throw Thrown{g->in}; if (how == 2) throw Closed{}; return g->in; }

// ---- Math.random, sums ----
static thread_local uint64_t dice[2] = {0, 0};
void chanceFrom(uint64_t s) { auto mix = [&] { uint64_t z = (s += 0x9E3779B97F4A7C15ull); z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull; z = (z ^ (z >> 27)) * 0x94D049BB133111EBull; return z ^ (z >> 31); }; dice[0] = mix(); dice[1] = mix() | 1; }
double chance() { if (!dice[1]) chanceFrom(std::random_device{}() * 4294967291ull + std::random_device{}()); uint64_t a = dice[0]; const uint64_t b = dice[1]; dice[0] = b; a ^= a << 23; dice[1] = a ^ b ^ (a >> 17) ^ (b >> 26); return static_cast<double>((dice[1] + b) >> 11) * 0x1p-53; }
double Jhypot(std::initializer_list<double> l) { double m = 0; bool nan = false; for (double v : l) { if (std::isinf(v)) return INFINITY; if (v != v) nan = true; m = std::max(m, std::fabs(v)); } if (nan) return NAN; if (m == 0) return 0; double sum = 0, comp = 0; for (double v : l) { const double n = std::fabs(v) / m, s = n * n - comp, p = sum + s; comp = (p - sum) - s; sum = p; } return std::sqrt(sum) * m; }      // as in Chrome, digit for digit

// ---- the common beginning ----
void once(const Fixed* names, Name* n, size_t count, const uint16_t* shapes, Shape** s, size_t many, const Fixed* texts, Str** t, size_t lots) {
  static std::once_flag done; std::call_once(done, [&] {      // all threads read them, so they are written once in the life of the program and never again
  for (size_t i = 0; i < count; i++) n[i] = names[i].c ? name(std::string_view(names[i].c, names[i].n)) : wideName(names[i].w, names[i].n);
  for (size_t i = 0; i < many; i++) { Shape* q = Shape::empty(); for (int k = *shapes++; k--;) q = q->with(n[*shapes++]); s[i] = q; }
  for (size_t i = 0; i < lots; i++) t[i] = nameText(texts[i].c ? name(std::string_view(texts[i].c, texts[i].n)) : wideName(texts[i].w, texts[i].n));
});
}
void keepGlobals(void* p, size_t bytes) { Heap::here->root(static_cast<Value*>(p), bytes / 8); }
void setup() {
  static thread_local Value all; Heap::here->root(&all); Arr* l = nullptr; { Obj* o = child(nullptr); P.object = o; P.array = child(o); l = array(); all = l; l->push(o); l->push(P.array); }
  auto up = [&](Obj*& q, Obj* proto) { q = child(proto); l->push(q); }; up(P.function, P.object); up(P.string, P.object); up(P.number, P.object); up(P.boolean, P.object); up(P.map, P.object); up(P.set, P.object); up(P.weakmap, P.object); up(P.weakset, P.object); for (Obj*& v : P.view) up(v, P.object); up(P.buffer, P.object); up(P.gen, P.object); up(P.date, P.object); up(P.rex, P.object); up(P.error, P.object); up(P.promise, P.object); up(P.world, P.object);
  P.world->put(name("globalThis"), P.world); P.world->put(name("undefined"), undefined); P.world->put(name("NaN"), NAN); P.world->put(name("Infinity"), INFINITY); setupText(); setupLists(); setupRest(); setupLater(); setupThreads();
}
}  // namespace rt
