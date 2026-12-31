// The rest of a browser that the translated game expects round it: files and the net, what is kept, the clock of the display, controller, tilt.
#include "shell.hpp"
#include "page.hpp"
#include <atomic>
#include <condition_variable>
#include <cstdio>
#include <deque>
#include <fstream>
#include <mutex>
#include <thread>
namespace host {
Shell shell; const char FILE_TAG = 0; PadState& pad() { static PadState p; return p; }
File* fileOf(Value v) { Thing* t = thingOf(v); return t && t->tag == &FILE_TAG ? static_cast<File*>(t) : nullptr; }

// ---- from other threads to the game's ----
static std::mutex M; static std::deque<std::function<void()>> Q; static Heap* HOME = nullptr;
void later(std::function<void()> f) { std::lock_guard k(M); Q.push_back(std::move(f)); }
bool pump() { std::deque<std::function<void()>> l; { std::lock_guard k(M); l.swap(Q); } for (auto& f : l) { f(); soon(); } return !l.empty(); }
// values that wait: a table the collector walks through. A Kept may be thrown away on another thread, so its place is only noted there
struct Shelf : Thing { std::vector<Value> l; std::vector<uint32_t> free; void hold(Heap& h) override { for (Value v : l) h.mark(v); } };
static Shelf* shelf = nullptr; static std::mutex SM; static std::vector<uint32_t> gone; static std::atomic<uint32_t> life{0};
struct Place { uint32_t at, life; }; static std::mutex PM; static std::unordered_map<const Kept*, Place> places;
bool Kept::here() const { return life == host::life; } Kept::Kept(Value q) : v(q), life(host::life) { { std::lock_guard k(SM); for (uint32_t i : gone) { shelf->l[i] = undefined; shelf->free.push_back(i); } gone.clear(); } uint32_t i; if (shelf->free.empty()) { i = static_cast<uint32_t>(shelf->l.size()); shelf->l.push_back(q); } else { i = shelf->free.back(); shelf->free.pop_back(); shelf->l[i] = q; } std::lock_guard k(PM); places[this] = {i, life}; }
Kept::~Kept() { Place p; { std::lock_guard k(PM); auto i = places.find(this); if (i == places.end()) return; p = i->second; places.erase(i); } std::lock_guard k(SM); if (p.life == life) gone.push_back(p.at); }

// one thread that reads files, so that a picture never waits for the disk
struct Reader { std::mutex m; std::condition_variable cv; std::deque<std::function<void()>> l; Reader() { std::thread([this] { for (;;) { std::function<void()> f; { std::unique_lock k(m); cv.wait(k, [&] { return !l.empty(); }); f = std::move(l.front()); l.pop_front(); } f(); } }).detach(); } void put(std::function<void()> f) { { std::lock_guard k(m); l.push_back(std::move(f)); } cv.notify_one(); } };
static Reader& reader() { static Reader* r = new Reader; return *r; }

#define DO(o, n, k, ...) def(o, n, k, []([[maybe_unused]] const Call& c) -> Value { __VA_ARGS__; return undefined; })
#define GET(o, n, code) prop(o, n, []([[maybe_unused]] const Call& c) -> Value { return code; })
static Value settled(Value v = undefined) { const Value p = promise(); resolve(p, v); return p; }

// ---- addresses ----  engine://localhost/ is the folder of the web version
static const std::string HERE = "engine://localhost/";
static std::string joined(std::string u, const std::string& base) {
  if (const size_t k = u.find("://"); k != std::string::npos && k < 12) return u; if (!u.compare(0, 5, "data:") || !u.compare(0, 5, "blob:")) return u;
  const size_t host = base.find("://"), root = host == std::string::npos ? 0 : base.find('/', host + 3); std::string dir = base.substr(0, base.find_first_of("?#")); if (!u.empty() && u[0] == '/') dir = base.substr(0, root == std::string::npos ? base.size() : root); else dir = dir.substr(0, dir.find_last_of('/') + 1);
  std::string all = dir + u; const size_t from = all.find('/', all.find("://") + 3); std::vector<std::string> l; std::string tail; const size_t q = all.find_first_of("?#"); if (q != std::string::npos) { tail = all.substr(q); all.resize(q); }
  for (size_t i = from + 1; i <= all.size();) { const size_t j = std::min(all.find('/', i), all.size()); const std::string p = all.substr(i, j - i); if (p == "..") { if (!l.empty()) l.pop_back(); if (j == all.size()) l.push_back(""); } else if (p != ".") l.push_back(p); i = j + 1; }
  std::string r = all.substr(0, from); for (const auto& p : l) r += "/" + p; if (l.empty()) r += "/"; return r + tail;
}
static std::string hrefOf(Value v) { return v.obj() ? T(v.o()->get(name("href"))) : T(v); }

// ---- fetch ----
struct Got { int status = 200; std::string body; std::string file; size_t size = 0; }; static Obj *RESPONSE = nullptr, *FILE_ = nullptr;
static Value answer(std::shared_ptr<Got> g) { const Value v = give<std::shared_ptr<Got>>(RESPONSE, std::move(g)); return v; }
static bool plain(const std::string& f) { const size_t d = f.find_last_of('.'); const std::string e = d == std::string::npos ? "" : f.substr(d + 1); return e == "json" || e == "txt" || e == "html" || e == "css" || e == "jpg"; }
static Value fetch(const Call& c) {
  const std::string u = joined(hrefOf(c[0]), HERE); const Value p = promise(); const Keep w = hold(p);
  auto done = [w](std::shared_ptr<Got> g) { later([w, g] { if (!w->here()) return; if (!g->status) reject(w->v, errorValue("TypeError", "nobody answered")); else resolve(w->v, answer(g)); }); };
  if (!u.compare(0, HERE.size(), HERE)) {
    const std::string n = u.substr(HERE.size(), u.find_first_of("?#", HERE.size()) - HERE.size());
    reader().put([n, done] { auto g = std::make_shared<Got>(); std::ifstream f(shell.web + n, std::ios::binary | std::ios::ate); if (!f || n.find("..") != std::string::npos) g->status = 404; else { g->size = static_cast<size_t>(f.tellg()); if (plain(n)) { g->body.resize(g->size); f.seekg(0); f.read(g->body.data(), static_cast<std::streamsize>(g->size)); } else g->file = n; } done(g); });
    return p;
  }
  Request r; r.url = u; const Value o = c[1]; if (o.obj()) { const Value m = o.o()->get(name("method")), b = o.o()->get(name("body")); if (m.str()) r.method = T(m); if (b.str()) r.body = T(b); }
  if (!shell.net) { auto g = std::make_shared<Got>(); g->status = 0; done(g); return p; } shell.net(r, [done](int st, std::string b) { auto g = std::make_shared<Got>(); g->status = st; g->size = b.size(); g->body = std::move(b); done(g); }); return p;
}
static Got& got(const Call& c) { return *self<std::shared_ptr<Got>>(c); }
static void files() {
  Obj* o = RESPONSE = child(P.object); stays(o); GET(o, "ok", got(c).status >= 200 && got(c).status < 300); GET(o, "status", got(c).status);
  DO(o, "text", 0, return settled(utf8(got(c).body))); DO(o, "json", 0, { const Value s = utf8(got(c).body); try { static const Name J = name("JSON"), PA = name("parse"); const Value j = P.world->get(J); return settled(call(j.o()->get(PA), j, s)); } catch (Thrown& t) { const Value p = promise(); reject(p, t.v); return p; } });
  DO(o, "arrayBuffer", 0, { Got& g = got(c); if (!g.file.empty()) { const Value f = hosted(new File(g.file), FILE_); f.o()->put(name("byteLength"), static_cast<double>(g.size)); return settled(f); } Bytes* b = bytes(g.body.size()); std::memcpy(b->p, g.body.data(), g.body.size()); return settled(b); });
  o = FILE_ = child(P.object); stays(o); DO(o, "slice", 2, return c.self); GET(o, "file", utf8(fileOf(c.self)->name)); def(P.world, "fetch", 2, fetch);
}

// ---- what is kept: career, settings ----  one file, written on the reader's thread, never half: first beside it, then in its place
static Value STORE; static std::atomic<bool> changed{false}; static double changedAt = 0;
static void storage() {
  Obj* k = child(P.object); stays(k); STORE = child(k); stays(STORE); P.world->put(name("localStorage"), STORE); changed = false;
#define HID(n, a, ...) k->put(name(n), native(n, a, []([[maybe_unused]] const Call& c) -> Value { __VA_ARGS__; return undefined; }), HIDDEN)
  HID("getItem", 1, { Value* v = STORE.o()->find(nameOf(c[0])); return v ? *v : null; }); HID("setItem", 2, { const Value v = toStr(c[1]); const Name n = nameOf(c[0]); Value* was = STORE.o()->find(n); if (was && same(toStr(*was), v.s())) return undefined; STORE.o()->put(n, v); if (!changed.exchange(true)) changedAt = sinceStart(); }); HID("removeItem", 1, { STORE.o()->erase(nameOf(c[0])); if (!changed.exchange(true)) changedAt = sinceStart(); }); HID("clear", 0, { for (const auto& s : std::vector(STORE.o()->shape->slots)) STORE.o()->erase(s.n); if (!changed.exchange(true)) changedAt = sinceStart(); });
  for (const char* tail : {"", ".old"}) { std::ifstream f(shell.store + tail, std::ios::binary); if (!f) continue; const std::string s((std::istreambuf_iterator<char>(f)), {}); try { const Value j = P.world->get(name("JSON")), o = call(j.o()->get(name("parse")), j, utf8(s)); if (!o.obj()) continue; for (const auto& q : std::vector(o.o()->shape->slots)) STORE.o()->put(q.n, toStr(o.o()->get(q.n))); return; } catch (Thrown&) { if (shell.say) shell.say(2, "what was kept cannot be read" + std::string(tail)); } }
}
void saveStore(bool now) {
  if (!STORE.obj() || !changed || (!now && sinceStart() - changedAt < 400)) return; changed = false; const Value j = P.world->get(name("JSON")); std::string s; try { s = T(call(j.o()->get(name("stringify")), j, STORE)); } catch (Thrown&) { return; }
  auto write = [s = std::move(s), to = shell.store] { const std::string n = to + ".new"; { std::ofstream f(n, std::ios::binary); f << s; f.flush(); if (!f) return; } std::rename(to.c_str(), (to + ".old").c_str()); std::rename(n.c_str(), to.c_str()); };
  if (!now) { reader().put(write); return; } std::mutex m; std::condition_variable cv; bool ok = false; reader().put([&] { write(); std::lock_guard k(m); ok = true; cv.notify_one(); }); std::unique_lock k(m); cv.wait_for(k, std::chrono::seconds(3), [&] { return ok; }); if (!ok) { k.unlock(); for (int i = 0; i < 500 && !ok; i++) std::this_thread::sleep_for(std::chrono::milliseconds(10)); }
}

// ---- the display's clock ----
struct Asked : Thing { struct A { double id; Value f; }; std::vector<A> l, now; double ids = 0; void hold(Heap& h) override { for (auto& a : l) h.mark(a.f); for (auto& a : now) h.mark(a.f); } }; static Asked* asked = nullptr;
double sinceStart() { static const Name PE = name("performance"), NO = name("now"); const Value p = P.world->get(PE); static thread_local Value f; static thread_local Heap* of = nullptr; if (of != Heap::here) { of = Heap::here; f = p.o()->get(NO); } return call(f, p).d(); }
void beat(double at) { asked->now.swap(asked->l); for (size_t i = 0; i < asked->now.size(); i++) { const Value f = asked->now[i].f; guarded([&] { call(f, undefined, at); }); } asked->now.clear(); }

// ---- the controller, as a browser shows it ----
static Value padValue() {
  PadState& p = pad(); static Value V; static uint32_t of = 0; static Value held[17]; static Arr* axes; Obj* o;
  if (of != life) { of = life; o = object(); V = o; stays(V); o->put(name("connected"), true); o->put(name("mapping"), text("standard")); o->put(name("index"), 0); Arr* b = array(); o->put(name("buttons"), b); for (auto& h : held) { Obj* q = object(); q->put(name("pressed"), false); q->put(name("value"), 0); b->push(q); h = q; } axes = array(); o->put(name("axes"), axes); for (int i = 0; i < 4; i++) axes->push(0); }
  o = V.o(); static const Name ID = name("id"), TI = name("timestamp"), PR = name("pressed"), VA = name("value"); o->put(ID, textOf(p.id)); o->put(TI, p.at); for (int i = 0; i < 17; i++) { held[i].o()->put(PR, p.buttons[i] > .5f); held[i].o()->put(VA, static_cast<double>(p.buttons[i])); } for (uint32_t i = 0; i < 4; i++) axes->put(i, static_cast<double>(p.axes[i])); return V;
}

// what a message handler of the old shell was: { postMessage(x) }
static Value port(Code f) { Obj* o = object(); def(o, "postMessage", 1, f); return o; }
void setupWorld(bool worker) {
  Obj* W = P.world; if (!worker) { HOME = Heap::here; life++; { std::lock_guard k(M); Q.clear(); } { std::lock_guard k(SM); gone.clear(); } shelf = new Shelf; stays(hosted(shelf, nullptr)); }
  { const Value t = W->get(name("performance")); t.o()->put(name("timeOrigin"), call(W->get(name("Date")).o()->get(name("now")), undefined).d() - sinceStart()); }
  W->put(name("self"), W, HIDDEN); W->put(name("window"), W, HIDDEN); static const Name HR = name("href"); Obj* u = kind("URL", nullptr, [](const Call& c) -> Value { static const Name PR = name("prototype"); Obj* o = child(P.world->get(name("URL")).o()->get(PR).o()); o->put(HR, utf8(joined(hrefOf(c[0]), c[1].none() ? HERE : hrefOf(c[1])))); return o; }); DO(u, "toString", 0, return c.self.o()->get(HR)); DO(u, "toJSON", 0, return c.self.o()->get(HR));
  Obj* l = object(); W->put(name("location"), l); for (auto [n, v] : {std::pair{"href", "engine://localhost/"}, {"protocol", "engine:"}, {"hostname", "localhost"}, {"host", "localhost"}, {"port", ""}, {"search", ""}, {"hash", ""}, {"pathname", "/"}, {"origin", "engine://localhost"}}) l->put(name(n), text(v)); DO(l, "reload", 0, { saveStore(true); if (shell.again) shell.again(); });
  Obj* n = object(); W->put(name("navigator"), n); n->put(name("userAgent"), text(shell.agent.c_str())); n->put(name("maxTouchPoints"), 5); n->put(name("hardwareConcurrency"), static_cast<double>(std::max(2u, std::thread::hardware_concurrency()))); n->put(name("language"), text("en")); n->put(name("onLine"), true);
  if (worker) return;
  GET(W, "innerWidth", page().doc->env.W); GET(W, "innerHeight", page().doc->env.H); GET(W, "devicePixelRatio", page().doc->env.dpr); GET(W, "orientation", page().angle > 180 ? page().angle - 360 : page().angle);
  { Obj* s = object(); W->put(name("screen"), s); GET(s, "width", std::min(page().doc->env.W, page().doc->env.H)); GET(s, "height", std::max(page().doc->env.W, page().doc->env.H)); Obj* q = object(); s->put(name("orientation"), q); GET(q, "angle", page().angle); GET(q, "type", textOf(page().angle % 180 ? "landscape-primary" : "portrait-primary")); DO(q, "addEventListener", 2, return undefined); }
  files(); storage(); asked = new Asked; stays(hosted(asked, nullptr));
  DO(W, "requestAnimationFrame", 1, { asked->l.push_back({++asked->ids, c[0]}); return asked->ids; }); DO(W, "cancelAnimationFrame", 1, { const double id = D(c, 0); std::erase_if(asked->l, [&](const auto& a) { return a.id == id; }); for (auto& a : asked->now) if (a.id == id) a.f = native("nothing", 0, [](const Call&) -> Value { return undefined; }); });
  DO(n, "getGamepads", 0, { Arr* a = array(); if (pad().on) a->push(padValue()); return a; }); if (shell.buzz) DO(n, "vibrate", 1, { const Value v = c[0]; double ms = 0; if (v.num()) ms = v.d(); else if (v.is(Kind::Arr) && static_cast<Arr*>(v.o())->n) ms = num(static_cast<Arr*>(v.o())->at(0)); if (ms > 0) shell.buzz(ms); return true; });
  Obj* w = object(); n->put(name("wakeLock"), w); DO(w, "request", 1, { if (shell.awake) shell.awake(true); Obj* q = object(); q->put(name("released"), false); DO(q, "release", 0, { if (shell.awake) shell.awake(false); c.self.o()->put(name("released"), true); return settled(); }); DO(q, "addEventListener", 2, return undefined); return settled(q); });
  Obj* a = object(); n->put(name("userActivation"), a); a->put(name("isActive"), true); a->put(name("hasBeenActive"), true);
  Obj* e = object(); W->put(name("engineApp"), e); e->put(name("native"), true); GET(e, "rumble", pad().motors); Obj* h = object(); Obj* k = object(); W->put(name("webkit"), k); k->put(name("messageHandlers"), h);
  h->put(name("log"), port([](const Call& c) -> Value { static const Name SI = name("sid"), TE = name("text"); if (c[0].obj() && c[0].o()->get(TE).str() && shell.report) shell.report(T(c[0].o()->get(SI)), T(c[0].o()->get(TE))); return undefined; }));
  h->put(name("rumble"), port([](const Call& c) -> Value { if (shell.rumble) shell.rumble(num(element(c[0], 0.0)), num(element(c[0], 1.0))); return undefined; }));
  DO(W, "shareFile", 2, { if (shell.share) shell.share(T(c, 0), T(c, 1)); }); DO(W, "openFile", 1, { if (!shell.open) return undefined; const Keep f = hold(c[0]); shell.open([f](std::string s) { later([f, s] { if (f->here()) guarded([&] { call(f->v, undefined, utf8(s)); }); }); }); });
  Obj* t = kind("DeviceOrientationEvent", nullptr, nullptr); (void)t; DO(W, "tiltWanted", 1, { if (shell.tilt) shell.tilt(truthy(c[0])); });
  Obj* s = kind("AbortController", nullptr, [](const Call&) -> Value { static const Name PR = name("prototype"), SI = name("signal"); Obj* o = child(P.world->get(name("AbortController")).o()->get(PR).o()); Obj* q = object(); q->put(name("aborted"), false); o->put(SI, q); return o; }); DO(s, "abort", 0, c.self.o()->get(name("signal")).o()->put(name("aborted"), true));
  // only what weather.js asks: which hour it is at a place
  Obj* I = object(); W->put(name("Intl"), I); I->put(name("DateTimeFormat"), function([](const Call& c) -> Value { Obj* o = object(); const Value z = c[1].obj() ? c[1].o()->get(name("timeZone")) : undefined; o->put(name("zone"), z.str() ? z : Value(text(""))); DO(o, "formatToParts", 1, { if (!shell.hourIn) fail("RangeError", "no time zones"); const Value w_ = c[0]; const double at = w_.is(Kind::Date) ? static_cast<Date*>(w_.o())->t : call(P.world->get(name("Date")).o()->get(name("now")), undefined).d(), hr = shell.hourIn(T(c.self.o()->get(name("zone"))), at); if (!(hr >= 0)) fail("RangeError", "no such time zone"); Arr* l_ = array(); const Value r = l_; for (auto [k_, v_] : {std::pair{"hour", std::floor(hr)}, {"minute", std::floor((hr - std::floor(hr)) * 60)}}) { Obj* q = object(); q->put(name("type"), text(k_)); q->put(name("value"), textOf(std::to_string(static_cast<int>(v_)))); l_->push(q); } keep(r); return r; }); return o; }, "DateTimeFormat", 2, {}, 3));
}
}
