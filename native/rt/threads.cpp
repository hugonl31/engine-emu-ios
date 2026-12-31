// Worker, MessageChannel, postMessage: real threads, each with a memory of its own. What goes from one to the other is packed; the bytes of an ArrayBuffer that is handed over change owner and are never copied.
#include "lib.hpp"
#include <condition_variable>
#include <deque>
#include <memory>
#include <pthread.h>

namespace rt {
struct Mail { std::vector<uint8_t> b; std::vector<std::pair<uint8_t*, size_t>> given; Mail() = default; Mail(Mail&&) = default; Mail& operator=(Mail&&) = default; ~Mail() { for (auto& [p, n] : given) std::free(p); } };
enum Tag : uint8_t { UNDEF, NIL, NO, YES, NUMBER, WORD, WIDE, OBJECT, LIST, MAP, SET_, BYTES, GIVEN, VIEW, AGAIN, DATE, GAP };

struct Packer {
  Mail m; std::unordered_map<Cell*, uint32_t> seen; std::vector<Bytes*> give;
  void raw(const void* p, size_t n) { const uint8_t* q = static_cast<const uint8_t*>(p); m.b.insert(m.b.end(), q, q + n); } template <class T> void w(T v) { raw(&v, sizeof v); } void tag(Tag t) { m.b.push_back(t); }
  void put(Value v) {
    if (v.num()) { tag(NUMBER); w(v.d()); return; } if (v.undef()) { tag(UNDEF); return; } if (v.null()) { tag(NIL); return; } if (v.boolean()) { tag(v.b & 1 ? YES : NO); return; } if (v.hole()) { tag(GAP); return; }
    if (v.str()) { Str* s = v.s(); tag(s->wide() ? WIDE : WORD); w(s->size()); raw(s->p, size_t(s->size()) << s->wide()); return; } Obj* o = v.o(); if (auto q = seen.find(o); q != seen.end()) { tag(AGAIN); w(q->second); return; } const uint32_t me = static_cast<uint32_t>(seen.size()); seen.emplace(o, me);
    switch (o->kind) {
      case Kind::Arr: { Arr* a = static_cast<Arr*>(o); tag(LIST); w(a->n); for (uint32_t i = 0; i < a->n; i++) put(a->a[i]); return; }
      case Kind::Map: case Kind::Set: { Table* t = static_cast<Table*>(o); tag(o->kind == Kind::Map ? MAP : SET_); w(t->count); for (size_t i = 0; i < t->l.size(); i++) { const Table::E e = t->l[i]; if (e.k.hole()) continue; put(e.k); if (o->kind == Kind::Map) put(e.v); } return; }
      case Kind::Bytes: { Bytes* b = static_cast<Bytes*>(o); if (std::find(give.begin(), give.end(), b) != give.end()) { tag(GIVEN); w(static_cast<uint32_t>(m.given.size())); m.given.push_back({b->p, b->n}); Heap::here->weigh(-static_cast<ptrdiff_t>(b->n)); b->p = nullptr; b->n = 0; b->given = true; } else { tag(BYTES); w(static_cast<uint64_t>(b->n)); raw(b->p, b->n); } return; }
      case Kind::View: { View* q = static_cast<View*>(o); tag(VIEW); w(static_cast<uint8_t>(q->t)); w(q->off); w(q->n); const bool mine = std::find(give.begin(), give.end(), q->from) != give.end(); put(q->from); if (mine) { q->p = nullptr; q->n = 0; } return; }
      case Kind::Date: tag(DATE); w(static_cast<Date*>(o)->t); return; case Kind::Fn: case Kind::Host: case Kind::Gen: case Kind::Weak: fail("DataCloneError", "cannot be sent to another thread: " + narrow(kindOf(v)));
      default: { const std::vector<Name> l = namesOf(o); tag(OBJECT); w(static_cast<uint32_t>(l.size())); for (Name n : l) { w(n); put(o->get(n)); } }
    }
  }
};
struct Unpacker {
  Mail& m; size_t i = 0; Arr* seen = array(); template <class T> T r() { T v; std::memcpy(&v, m.b.data() + i, sizeof v); i += sizeof v; return v; }
  Value get() {
    switch (static_cast<Tag>(m.b[i++])) {
      case UNDEF: return undefined; case NIL: return null; case NO: return false; case YES: return true; case GAP: return HOLE; case NUMBER: return r<double>(); case WORD: { const uint32_t n = r<uint32_t>(); i += n; return text(std::string_view(reinterpret_cast<const char*>(m.b.data() + i - n), n)); } case WIDE: { const uint32_t n = r<uint32_t>(); std::u16string s(n, 0); std::memcpy(s.data(), m.b.data() + i, size_t(n) * 2); i += size_t(n) * 2; return text16(s.data(), n); }
      case AGAIN: return seen->a[r<uint32_t>()]; case DATE: { const uint32_t me = seen->n; seen->push(undefined); static const Name D = name("Date"); const Value t = r<double>(), d = construct(P.world->get(D), &t, 1); seen->a[me] = d; return d; }
      case LIST: { const uint32_t n = r<uint32_t>(); Arr* a = array(n); seen->push(a); for (uint32_t k = 0; k < n; k++) a->push(get()); return a; }
      case MAP: { const uint32_t n = r<uint32_t>(); Table* t = table(Kind::Map); seen->push(t); for (uint32_t k = 0; k < n; k++) { const Value a = get(); t->set(a, get()); } return t; } case SET_: { const uint32_t n = r<uint32_t>(); Table* t = table(Kind::Set); seen->push(t); for (uint32_t k = 0; k < n; k++) t->set(get(), undefined); return t; }
      case BYTES: { const size_t n = r<uint64_t>(); Bytes* b = bytes(n); if (n) std::memcpy(b->p, m.b.data() + i, n); i += n; seen->push(b); return b; } case GIVEN: { auto& [p, n] = m.given[r<uint32_t>()]; Bytes* b = bytes(0); std::free(b->p); b->p = p; b->n = n; p = nullptr; Heap::here->weigh(static_cast<ptrdiff_t>(n)); seen->push(b); return b; }
      case VIEW: { const uint32_t me = seen->n; seen->push(undefined); const Num t = static_cast<Num>(r<uint8_t>()); const uint32_t off = r<uint32_t>(), n = r<uint32_t>(); const Value b = get(); View* v = view(t, static_cast<Bytes*>(b.o()), off, n); seen->a[me] = v; return v; }
      default: { const uint32_t n = r<uint32_t>(); Obj* o = object(n); seen->push(o); for (uint32_t k = 0; k < n; k++) { const Name q = r<Name>(); o->put(q, get()); } return o; }
    }
  }
};

static double ms() { return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count(); }
// ---- post ----  Every thread has one room for its letters. An address in it is a number; address 0 is the thread itself
// A helper that works calmly (below) gets no time at all when the system is very busy, and then it cannot hurry by itself either: 3D was given up after 30 s without a step (simulated iPhone, 31 December). It comes round once a second at least, even with nothing to do; whoever started it looks, whenever he reads his own letters, whether it still does, and lifts it. All of it under the room's lock
static constexpr double LEFT = 2000;
struct Lift {
#if defined(__APPLE__)
  pthread_t who{}; bool here = false, calm = false; pthread_override_t o = nullptr;
  bool o_() const { return o != nullptr; }
  bool start() { if (!here || !calm || o) return false; o = pthread_override_qos_class_start_np(who, QOS_CLASS_USER_INITIATED, 0); return o != nullptr; }
  bool end() { if (!o) return false; pthread_override_qos_class_end_np(o); o = nullptr; return true; }
#else
  bool here = false, calm = false; bool o_() const { return false; } bool start() { return false; } bool end() { return false; }
#endif
};
struct Room { std::mutex m; std::condition_variable cv; struct Letter { uint32_t to; Mail mail; std::string oops; }; std::deque<Letter> l; std::atomic<bool> stop{false}; std::atomic<double> beat{0}; /* when it last came round */ Lift lift; void halt() { { std::lock_guard k(m); stop = true; } cv.notify_one(); } void post(Letter q) { { std::lock_guard k(m); l.push_back(std::move(q)); } cv.notify_one(); }
  bool left() { if (ms() - beat < LEFT) return false; std::lock_guard k(m); return lift.start(); } };
struct Desk : Thing { std::shared_ptr<Room> room = std::make_shared<Room>(); std::unordered_map<uint32_t, Value> at; uint32_t ids = 0; std::shared_ptr<Room> up; uint32_t upTo = 0; std::vector<std::weak_ptr<Room>> helpers; void hold(Heap& h) override { for (auto& [k, v] : at) h.mark(v); } };
static constinit thread_local Desk* D = nullptr;
struct Hand : Thing { std::shared_ptr<Room> to; uint32_t address = 0, mine = 0; bool worker = false; ~Hand() override { if (worker && to) to->halt(); } };      // the end of a line: writes to `address` there, hears at `mine` here
static Mail pack(const Call& c) { Packer p; Value l = c[1]; static const Name TR = name("transfer"); if (l.obj() && !l.is(Kind::Arr)) l = l.o()->get(TR); if (l.is(Kind::Arr)) { Arr* a = static_cast<Arr*>(l.o()); for (uint32_t i = 0; i < a->n; i++) if (a->a[i].is(Kind::Bytes)) p.give.push_back(static_cast<Bytes*>(a->a[i].o())); } p.put(c[0]); return std::move(p.m); }
static Value event(Value data) { static Shape* const S = Shape::of({"data"}); return object(S, &data, 1); }
void (*threadBegins)(const char* role) = [](const char*) {}; void (*program)(const char* role) = nullptr; void (*programEnds)() = [] {};

// everything that has come in meanwhile, in order; true when something came
bool mail() {
  static const Name ON = name("onmessage"), ERR = name("onerror"), ME = name("message"); bool any = false; for (size_t i = D->helpers.size(); i--;) if (auto r = D->helpers[i].lock(); !r || r->stop) D->helpers.erase(D->helpers.begin() + static_cast<std::ptrdiff_t>(i)); else if (r->left()) sayLine(0, "a helper was left waiting: it hurries now"); for (;;) { std::unique_lock k(D->room->m); if (D->room->l.empty() || D->room->stop) return any; Room::Letter q = std::move(D->room->l.front()); D->room->l.pop_front(); k.unlock(); any = true;
    Obj* o = P.world; if (q.to) { auto f = D->at.find(q.to); if (f == D->at.end()) continue; o = f->second.o(); } if (!q.oops.empty()) { const Value f = o->get(ERR); Obj* e = object(); e->put(ME, utf8(q.oops)); if (f.is(Kind::Fn)) call(f, o, Value(e)); else sayLine(2, "worker: " + q.oops); continue; }
    const Value f = o->get(ON); if (!f.is(Kind::Fn)) continue; Unpacker u{q.mail}; const Value d = u.get(); keep(u.seen); try { Inside in; call(f, o, event(d)); } catch (Thrown& t) { lost(t.v); } soon(); }
}
bool waiting() { std::lock_guard k(D->room->m); return !D->room->l.empty(); }
void sleepFor(double ms) { std::unique_lock k(D->room->m); D->room->cv.wait_for(k, std::chrono::duration<double, std::milli>(std::min(ms, 1000.0)), [] { return !D->room->l.empty() || D->room->stop; }); }

struct Birth { std::string role; std::shared_ptr<Room> room, up; uint32_t upTo; };
// A helper hurries while it has much to do (a new world, or 250 km/h). After eight seconds with less than a fifth of its time in use it works on the sparing cores of the phone, where the same work costs a third of the heat (IPHONE.md); half of its time in use there, and it hurries again
static void calmly([[maybe_unused]] bool on) {
#if defined(__APPLE__)
  pthread_set_qos_class_self_np(on ? QOS_CLASS_UTILITY : QOS_CLASS_USER_INITIATED, 0);
#endif
}
// How many helpers are at work. A game that has ended waits for its own (rule 437): what exists only once, such as the engine on the dyno, may not be used by an old and a new one at the same time
static std::mutex workM; static std::condition_variable workCv; static int atWork = 0;
bool helpersGone(double most) { std::unique_lock k(workM); return workCv.wait_for(k, std::chrono::duration<double, std::milli>(most), [] { return !atWork; }); }
struct Shift { ~Shift() { { std::lock_guard k(workM); atWork--; } workCv.notify_all(); } };
static void* live(void* q) {
  Shift shift; std::unique_ptr<Birth> b(static_cast<Birth*>(q)); char here; threadBegins(b->role.c_str());
#if defined(__APPLE__)
  pthread_setname_np(b->role.c_str());      // so the log can say who works
#endif
  { Heap h; h.of = "worker"; h.bottom = reinterpret_cast<char*>((reinterpret_cast<uint64_t>(&here) + 256) & ~7ull); setup(); D->room = b->room; D->up = b->up; D->upTo = b->upTo; lost = [](Value v) { std::string s; try { s = narrow(toStr(v.obj() ? v.o()->get(name("stack")) : v)); } catch (Thrown&) { s = "?"; } if (D->up) D->up->post({D->upTo, {}, s}); };
    try { program(b->role.c_str()); double since = ms(), busy = 0; int easy = 0; bool brisk = true; calmly(false); { std::lock_guard k(b->room->m);
#if defined(__APPLE__)
      b->room->lift.who = pthread_self();
#endif
      b->room->lift.here = true; } struct Out { Room& r; ~Out() { std::lock_guard k(r.m); r.lift.end(); r.lift.here = false; } } out{*b->room}; while (!b->room->stop) { const double t0 = ms(); b->room->beat = t0;
      if (t0 - since > 2000) { const double k = busy / (t0 - since); since = t0; busy = 0; bool lifted; { std::lock_guard g(b->room->m); lifted = b->room->lift.o_(); } if (brisk) { easy = k < .22 ? easy + 1 : 0; if (easy >= 4) { calmly(!(brisk = false)); } } else if (k > .5 || lifted) { brisk = true; easy = 0; calmly(false); } { std::lock_guard g(b->room->m); b->room->lift.calm = !brisk; if (brisk) b->room->lift.end(); } }
      const bool more = turn(); mail(); soon(); if (b->room->stop) break; if (Heap::strict) h.collect(false); else if (!h.step(more ? 2 : 1e9)) h.step(more ? 1 : 1e9); busy += ms() - t0; sleepFor(more ? nextTimer() : 1000); } } catch (Thrown& t) { lost(t.v); } programEnds(); }
  return nullptr;
}
static Value hand(const std::shared_ptr<Room>& to, uint32_t address, Obj* proto) { Hand* h = new Hand; h->to = to; h->address = address; h->mine = ++D->ids; const Value v = hosted(h, proto); D->at[h->mine] = v; return v; }
void setupThreads() {
  D = new Desk; static thread_local Value root; root = hosted(D, nullptr); Heap::here->root(&root); static const Name PR = name("prototype"); Obj* W = P.world; W->put(name("onmessage"), null);
  def(W, "postMessage", 2, [](const Call& c) -> Value { if (D->up) D->up->post({D->upTo, pack(c), ""}); return undefined; });
  Obj* w = child(P.object); static const Name WO = name("Worker"); Fn* K = function([](const Call& c) -> Value {
    std::string u = narrow(toStr(c[0])); u = u.substr(u.find_last_of('/') + 1); u = u.substr(0, u.find('.')); auto room = std::make_shared<Room>(); const Value v = hand(room, 0, P.world->get(WO).o()->get(PR).o()); Hand* h = thing<Hand>(v); h->worker = true; D->helpers.push_back(room); auto* b = new Birth{u, room, D->room, h->mine};
    pthread_attr_t a; pthread_attr_init(&a); pthread_attr_setstacksize(&a, 8u << 20); pthread_attr_setdetachstate(&a, PTHREAD_CREATE_DETACHED); { std::lock_guard k(workM); atWork++; } pthread_t t; if (pthread_create(&t, &a, live, b)) { { std::lock_guard k(workM); atWork--; } delete b; fail("Error", "no more threads"); } pthread_attr_destroy(&a); return v; }, "Worker", 1, {}, 3); K->put(PR, w, HIDDEN); W->put(WO, K);
  auto post = [](const Call& c) -> Value { Hand* h = thing<Hand>(c.self); if (h && h->to) h->to->post({h->address, pack(c), ""}); return undefined; }; def(w, "postMessage", 2, post);
  def(w, "terminate", 0, [](const Call& c) -> Value { Hand* h = thing<Hand>(c.self); if (h->to) { h->to->halt(); D->at.erase(h->mine); h->to = nullptr; } return undefined; });
}
}  // namespace rt
