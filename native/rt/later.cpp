// What happens later: promises, async functions, timers. Every thread has a queue of its own; the one who owns the thread calls turn() between two pictures.
#include "lib.hpp"
#include <chrono>

namespace rt {
struct Pledge : Thing { struct Want { Value ok, bad, next; }; uint8_t state = 0; bool seen = false; Value v; std::vector<Want> l; void hold(Heap& h) override { h.mark(v); for (Want& w : l) { h.mark(w.ok); h.mark(w.bad); h.mark(w.next); } } };      // 0 open, 1 kept, 2 broken
struct Job { Value f, v, next; uint8_t state; };
struct Clock { double at; uint32_t id; double every; Value f; Arr* a; };
struct Queue : Thing { std::vector<Job> l; std::vector<Clock> t; uint32_t ids = 0; void hold(Heap& h) override { for (Job& j : l) { h.mark(j.f); h.mark(j.v); h.mark(j.next); } for (Clock& c : t) { h.mark(c.f); h.mark(c.a); } } };
static constinit thread_local Queue* Q = nullptr;
constinit thread_local void (*lost)(Value why) = [](Value) {};      /* each thread its own: a helper's used to take the place of the game's, and what broke in the game was never heard of */                                          // a broken promise nobody looked at: for the log

static Pledge* pledge(Value v) { return thing<Pledge>(v); }
static Value open() { return hosted(new Pledge, P.promise); }
static void settle(Value p, uint8_t state, Value v) { Pledge* q = pledge(p); if (q->state) return; q->state = state; q->v = v; for (auto& w : q->l) Q->l.push_back({state == 1 ? w.ok : w.bad, v, w.next, state}); if (state == 2 && q->l.empty()) Q->l.push_back({HOLE, p, undefined, 3}); q->l.clear(); q->l.shrink_to_fit(); }
static void await_(Value p, Value ok, Value bad, Value next) { Pledge* q = pledge(p); q->seen = true; if (q->state) Q->l.push_back({q->state == 1 ? ok : bad, q->v, next, q->state}); else q->l.push_back({ok, bad, next}); }
static Fn* settler(Value p, uint8_t state) { return function([](const Call& c) -> Value { const Value p2 = c.fn->held_()[0]; if (c.fn->held_()[1].d() == 1) resolve(p2, c[0]); else settle(p2, 2, c[0]); return undefined; }, "settle", 1, {p, static_cast<double>(state)}); }
void resolve(Value p, Value v) {
  if (pledge(p)->state) return; if (pledge(v)) { await_(v, undefined, undefined, p); return; } static const Name THEN = name("then");
  if (v.obj()) { try { const Value f = v.o()->get(THEN); if (f.is(Kind::Fn)) { call(f, v, Value(settler(p, 1)), Value(settler(p, 2))); return; } } catch (Thrown& t) { settle(p, 2, t.v); return; } } settle(p, 1, v);
}
void reject(Value p, Value why) { settle(p, 2, why); }
Value promise() { return open(); }
static Value sure(Value v) { if (pledge(v)) return v; const Value p = open(); resolve(p, v); return p; }
static void run(Job j) {
  if (j.state == 3) { if (!pledge(j.v)->seen) lost(pledge(j.v)->v); return; }
  if (!j.f.is(Kind::Fn)) { if (pledge(j.next)) { if (j.state == 1) resolve(j.next, j.v); else settle(j.next, 2, j.v); } return; }
  try { const Value r = call(j.f, undefined, j.v); if (pledge(j.next)) resolve(j.next, r); } catch (Thrown& t) { if (pledge(j.next)) settle(j.next, 2, t.v); else lost(t.v); }
}
static double clockMs() { return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count(); }
constinit thread_local int Inside::n = 0;
void soon() { if (Inside::n) return; Inside in; for (size_t i = 0; i < Q->l.size(); i++) { const Job j = Q->l[i]; run(j); keep(j); if (i > 4096) { Q->l.erase(Q->l.begin(), Q->l.begin() + static_cast<ptrdiff_t>(i) + 1); i = ~size_t(0); } } Q->l.clear(); }
bool turn() {                                                                    // due timers, then everything that follows from them; true when something is still to come
  soon(); const double t = clockMs(); for (;;) { size_t k = Q->t.size(); for (size_t i = 0; i < Q->t.size(); i++) if (Q->t[i].at <= t && (k == Q->t.size() || Q->t[i].at < Q->t[k].at || (Q->t[i].at == Q->t[k].at && Q->t[i].id < Q->t[k].id))) k = i; if (k == Q->t.size()) break; const Clock c = Q->t[k]; if (c.every >= 0) Q->t[k].at = std::max(t + .01, c.at + std::max(1.0, c.every)); else Q->t.erase(Q->t.begin() + static_cast<ptrdiff_t>(k)); try { Inside in; call(c.f, undefined, c.a->a, c.a->n); } catch (Thrown& e) { lost(e.v); } keep(c.a); soon(); } return !Q->t.empty();
}
double nextTimer() { double n = INFINITY; for (const Clock& c : Q->t) n = std::min(n, c.at); return std::max(0.0, n - clockMs()); }

// ---- async functions ----  A sleeping function that is woken when what it waits for has come
static void goOn(Gen* g, Value p, Value in, uint8_t how) {
  try { if (!wake(g, in, how)) { resolve(p, g->out); return; } } catch (Thrown& t) { settle(p, 2, t.v); return; }
  const Value w = sure(g->out); auto next = [&](uint8_t h) { return Value(function([](const Call& c) -> Value { goOn(static_cast<Gen*>(c.fn->held_()[0].o()), c.fn->held_()[1], c[0], static_cast<uint8_t>(c.fn->held_()[2].d())); return undefined; }, "go on", 1, {g, p, static_cast<double>(h)})); }; const Value a = next(0), b = next(1); await_(w, a, b, undefined);
}
Value beginAsync(Sleeper s) { const Value p = open(); goOn(s.g, p, undefined, 0); return p; }

static Value timer(const Call& c, bool again) { const double ms = std::max(0.0, c[1].undef() || num(c[1]) != num(c[1]) ? 0 : num(c[1])); Q->t.push_back({clockMs() + ms, ++Q->ids, again ? ms : -1, c[0], array(c.a + std::min(2u, c.n), c.n > 2 ? c.n - 2 : 0)}); return Q->ids; }
template <int HOW> static Value many(const Call& c) {                            // all 0, allSettled 1, race 2, any 3
  const Value p = open(); Arr* l = static_cast<Arr*>(listOf(c[0]).o()); Arr* r = array(); r->resize(l->n); Arr* left = array(); left->push(l->n); if (!l->n && HOW != 2) { if (HOW == 3) settle(p, 2, undefined); else settle(p, 1, r); return p; }
  for (uint32_t i = 0; i < l->n; i++) {
    auto one = [&](uint8_t state) { return Value(function([](const Call& q) -> Value { Value* h = q.fn->held_(); const uint8_t st = static_cast<uint8_t>(h[4].d()); Arr* res = static_cast<Arr*>(h[1].o()); Arr* n = static_cast<Arr*>(h[2].o()); Value v = q[0]; if (HOW == 1) { Obj* o = object(); o->put(name("status"), text(st == 1 ? "fulfilled" : "rejected")); o->put(name(st == 1 ? "value" : "reason"), v); v = o; } told(v); res->a[static_cast<uint32_t>(h[3].d())] = v; if ((n->a[0] = n->a[0].d() - 1).d() == 0) settle(h[0], HOW == 3 ? 2 : 1, res); return undefined; }, "one of many", 1, {p, r, left, i, static_cast<double>(state)})); };
    const Value w = sure(l->at(i)), ok = HOW == 2 || HOW == 3 ? Value(settler(p, 1)) : one(1), bad = HOW == 0 || HOW == 2 ? Value(settler(p, 2)) : one(2); await_(w, ok, bad, undefined);
  } keep(l); return p;
}
void setupLater() {
  Q = new Queue; static thread_local Value root; root = hosted(Q, nullptr); Heap::here->root(&root); Obj* p = P.promise; Obj* W = P.world;
  def(p, "then", 2, [](const Call& c) -> Value { const Value n = open(); await_(c.self, c[0], c[1], n); return n; }); def(p, "catch", 1, [](const Call& c) -> Value { const Value n = open(); await_(c.self, undefined, c[0], n); return n; });
  def(p, "finally", 1, [](const Call& c) -> Value { const Value n = open(); auto f = [&](uint8_t st) { return Value(function([](const Call& q) -> Value { call(q.fn->held_()[0], undefined); if (q.fn->held_()[1].d() == 2) throw Thrown{q[0]}; return q[0]; }, "finally", 1, {c[0], static_cast<double>(st)})); }; const Value a = f(1), b = f(2); await_(c.self, a, b, n); return n; });
  Fn* k = function([](const Call& c) -> Value { if (!c[0].is(Kind::Fn)) notCallable(c[0], "Promise"); const Value q = open(); try { call(c[0], undefined, Value(settler(q, 1)), Value(settler(q, 2))); } catch (Thrown& t) { settle(q, 2, t.v); } return q; }, "Promise", 1, {}, 3); k->put(name("prototype"), p, HIDDEN); p->put(name("constructor"), k, HIDDEN); W->put(name("Promise"), k);
  def(k, "resolve", 1, [](const Call& c) -> Value { return sure(c[0]); }); def(k, "reject", 1, [](const Call& c) -> Value { const Value q = open(); settle(q, 2, c[0]); return q; }); def(k, "all", 1, many<0>); def(k, "allSettled", 1, many<1>); def(k, "race", 1, many<2>); def(k, "any", 1, many<3>);
  def(W, "setTimeout", 2, [](const Call& c) -> Value { return timer(c, false); }); def(W, "setInterval", 2, [](const Call& c) -> Value { return timer(c, true); }); for (const char* n : {"clearTimeout", "clearInterval"}) def(W, n, 1, [](const Call& c) -> Value { if (!c[0].none()) { const double id = num(c[0]); std::erase_if(Q->t, [&](const Clock& q) { return q.id == id; }); } return undefined; });
  def(W, "queueMicrotask", 1, [](const Call& c) -> Value { Q->l.push_back({c[0], undefined, undefined, 1}); return undefined; });
}
}  // namespace rt
