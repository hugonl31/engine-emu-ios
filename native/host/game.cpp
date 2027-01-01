#include "game.hpp"
#include "page.hpp"
#include "../gfx/text.hpp"
#include "../gfx/world3d.hpp"
#include <atomic>
#include <chrono>
#include <cstdio>
#include <fstream>
#include <thread>
namespace rt { } void prepare(); void startGame(const char* role);      // the translated game
namespace host {
using Clock = std::chrono::steady_clock; static double ms(Clock::time_point a) { return std::chrono::duration<double, std::milli>(Clock::now() - a).count(); }
static std::string whole(const std::string& f) { std::ifstream i(f, std::ios::binary); return {std::istreambuf_iterator<char>(i), {}}; }
static std::vector<uint8_t> raw(const std::string& f) { const std::string s = whole(f); return {s.begin(), s.end()}; }
// what outlives a new start of the game: programs, targets, letters
struct Lasting { std::unique_ptr<gfx::TextEngine> type; std::unique_ptr<gfx::Flat> flat; std::unique_ptr<pen::Chip> pen; }; static Lasting L;
void dynoDoors();

// ---- canvases in the page ----
struct Seen { ui::Element* e; Canvas* c; std::unique_ptr<pen::Shown> s; uint32_t sum = 0; }; static std::vector<Seen> seen; static std::atomic<std::thread::id> pages{};      // only the thread that has the page may look into this list. A canvas of a helper is never in it, and the helper clears it away at a moment of its own
void standsIn(ui::Element* e, Canvas* c) { pages = std::this_thread::get_id(); seen.push_back({e, c, std::make_unique<pen::Shown>()}); }
static void gone(Canvas* c) { if (pages.load() != std::this_thread::get_id()) return; std::erase_if(seen, [&](Seen& q) { if (q.c != c) return false; if (q.e->picture == q.s.get()) { q.e->picture = nullptr; if (page().doc) page().doc->needPaint = true; } if (L.pen) L.pen->forget(q.s.get()); return true; }); }
static void show() {
  for (Seen& q : seen) {
    if (!q.e->isConnected()) continue; Canvas& c = *q.c; pen::Shown& s = *q.s; gfx::Texture* t = nullptr; const uint8_t* px = nullptr; bool low = false; uint32_t v = c.changed;
    if (c.flat) { t = c.flat->out(); v += static_cast<uint32_t>(c.flat->pic); } else if (c.three && c.three->gl) { t = c.three->gl->out(); low = true; v++; } else if (c.paper) { px = c.paper->pixels(); v += c.paper->v_; } else if (c.sheet && c.sheet->tex) { t = c.sheet->tex->t; v += c.sheet->tex->v; }
    const bool there = (t || px) && c.w > 0 && c.h > 0; if (!there) { if (q.e->picture) { q.e->picture = nullptr; page().doc->needPaint = true; } continue; }
    if (!q.e->picture || t != s.t || c.w != s.w || c.h != s.h) page().doc->needPaint = true; s.t = t; s.px = px; s.w = c.w; s.h = c.h; s.lowestFirst = low; q.e->picture = &s; if (v != q.sum) { q.sum = v; s.version++; }
  }
}

struct Game::In { rt::Heap heap; Size size; double small = 1 /* laidOut */; bool moving = false, stands = false; size_t rounds = 0; };
static void complain(Value why) {      // the way the web version heard of it: report.js listens to console.error
  std::string s; try { s = T(why.obj() && !why.o()->get(name("stack")).undef() ? why.o()->get(name("stack")) : why); } catch (Thrown&) { s = "?"; }
  static thread_local bool in = false; if (!in && P.world) { in = true; try { const Value c = P.world->get(name("console")); if (c.obj()) call(c.o()->get(name("error")), c, utf8(s)); in = false; return; } catch (...) { in = false; } } shell.say(2, s);
}
static void setups(bool worker) { setupCanvas(worker); if (!worker) { setupPage(); setupThree(); } setupFlat(); if (!worker) { setupSound(); if (shell.together) shell.together(); } setupWorld(worker); if (worker) dynoDoors(); }

Game::Game(const Size& z) : in(new In) {
  // where the stack of this thread begins: what the caller holds lies above, nothing of the game among it
  in->heap.of = "game"; in->heap.ahead = true; in->heap.verify = std::getenv("EE_VERIFY") != nullptr; in->heap.bottom = reinterpret_cast<char*>((reinterpret_cast<uintptr_t>(__builtin_frame_address(0)) + 512) & ~uintptr_t(7)); in->size = z; if (!shell.say) shell.say = [](int l, const std::string& s) { std::fprintf(stderr, "%d %s\n", l, s.c_str()); };
  sayLine = [](int l, const std::string& s) { shell.say(l, s); }; lost = complain; setup(); canvasGone = gone; seen.clear();
  Page& p = page(); if (p.fonts.all.empty()) { for (int w : {400, 500, 600, 700}) { const std::string f = shell.web + "fonts/bc-" + std::to_string(w) + ".ttf"; p.fonts.add(ui::Face::open(raw(f), "Barlow Condensed", w, false)); paper::addFont("Barlow Condensed", w, false, f); } }
  if (!L.flat && shell.dev) {
#if defined(__APPLE__)
    L.type = gfx::makeCoreText(shell.web + "fonts/");
#else
    L.type = gfx::makeFreeType(shell.web + "fonts/");
#endif
    L.flat = gfx::Flat::make(*shell.dev, L.type.get()); L.pen = std::make_unique<pen::Chip>(*shell.dev); gfx::GL::device = shell.dev; if (!L.flat) shell.say(2, "no painter for the side view"); if (!L.pen->ok) shell.say(2, "no painter for the menus"); }
  p.doc = std::make_unique<ui::Document>(&p.fonts); size(z); p.doc->addStyle(whole(shell.web + "app.css")); p.doc->load(whole(shell.web + "index.html")); setPainter(L.flat.get()); p.doc->onMedia = [] { tell(event("media")); };
  setups(false); in->stands = true; prepare(); threadBegins = [](const char*) {}; program = [](const char* role) { setups(true); prepare(); startGame(role); };
  // links lead to a text of the app, never away from the game; what the web version said about its first version is said about this one
  p.doc->addEventListener("click", [](ui::Event& e) { for (ui::Element* q = e.target; q; q = q->parent) if (const auto h = q->getAttribute("href")) { e.preventDefault(); if (shell.show && h->ends_with(".txt")) shell.show(*h); return; } });
  p.doc->onKeyboard = [](bool on, ui::Element* e) { if (shell.keyboard) shell.keyboard(on, e ? e->val : ""); };
  if (!shell.version.empty()) for (ui::Element* a : p.doc->querySelectorAll("a[href=\"v1/\"]")) { ui::Element* s = p.doc->createElement("span"); s->setTextContent(shell.version); a->replaceWith(s); }
  const auto t0 = Clock::now(); guarded([] { startGame("main"); }); char b[80]; std::snprintf(b, sizeof b, "the game stands after %.0f ms", ms(t0)); shell.say(0, b);
}
Game::~Game() { saveStore(true); setPainter(nullptr); canvasGone = [](Canvas*) {}; for (Seen& q : seen) if (L.pen) L.pen->forget(q.s.get()); seen.clear(); delete in; in = nullptr; const auto t0 = Clock::now(); if (!helpersGone(15000)) shell.say(2, "a helper of the game before does not go home"); else if (ms(t0) > 300) { char b[80]; std::snprintf(b, sizeof b, "the helpers went home after %.0f ms", ms(t0)); shell.say(0, b); } page().doc.reset(); if (shell.soundAnew) shell.soundAnew(); }

// The page is laid out for a phone of 440 x 956 points (rule 13). A narrower phone of the same shape (402 x 874, 393 x 852, 390 x 844) gets the very same page, smaller, not a second layout.
// Here and in touch() alone points of the glass become points of the page and back: page = glass / small, so that page x dpr stays the true number of pixels
static double laidOut(Size& z) {
  const double a = std::min(z.W, z.H), b = std::max(z.W, z.H); if (a >= 440 || b < a * 2.1 || b > a * 2.25) return 1; const double k = a / 440;
  (z.W < z.H ? z.W : z.H) = 440; (z.W < z.H ? z.H : z.W) = b / k; z.dpr *= k; const bool up = z.W < z.H; const double low = up ? 34 : 21;
  z.top = std::min(z.top / k, 62.); z.right = std::min(z.right / k, 62.); z.bottom = std::min(z.bottom / k, low); z.left = std::min(z.left / k, 62.); return k;      // no more room at the edges than the large phone gives: its camera and its bar need 56 and 16 of these points at most, and the page stays the same to the point
}
// Rule 582: the whole glass. The safe area of iOS is wider than what is really in the way. On every iPhone with a camera in the picture (X to 18 Pro Max: the notch 30 to 38 points deep, the island down to 47.67, 50.67 or 56.67)
// it ends 11.33 points or more above the safe area's edge; the bar of the home gesture covers the lowest 13 points, the round corners (39 to 62 points) are kept clear by the row's own margin.
//   upright   the menu's row is 44 high and its words stand in the middle: the row begins 9 points above the camera's lower edge, the words 5 below it
//   sideways  only the side with the camera keeps clear of it, 6 points beside it; the other side goes to the edge
static void edges(Size& z) {
  const auto cut = [](double safe) { return std::ceil(safe - 11.34); };
  if (z.W < z.H) { if (z.top > 30) z.top = cut(z.top) - 9; if (z.bottom > 0) z.bottom = std::min(z.bottom, 20.); return; }
  const bool l = z.angle != 270, r = z.angle != 90; if (z.left > 30) z.left = l ? cut(z.left) - 4 : 8; if (z.right > 30) z.right = r ? cut(z.right) - 4 : 8; if (z.bottom > 0) z.bottom = std::min(z.bottom, 14.);
}
void Game::size(const Size& glass) {
  Size z = glass; edges(z); in->small = laidOut(z); const bool first = !in->stands; in->size = z; Page& p = page(); p.left = z.left; p.top = z.top; p.right = z.right; p.bottom = z.bottom; p.angle = z.angle; ui::Env e; e.W = z.W; e.H = z.H; e.dpr = z.dpr; e.top = z.top; e.right = z.right; e.bottom = z.bottom; e.left = z.left; e.reduce = z.reduce; p.doc->setEnv(e); if (first) return; tell(event("resize")); tell(event("orientationchange"));
}
static void finger(const char* type, int id, double x, double y, const char* kind = "touch", double ago = 0) { page().doc->touch(type, id, x, y, sinceStart() - std::clamp(ago, 0., 5000.), kind); soon(); }
void Game::touch(const char* type, int id, double x, double y, const char* kind, double ago) { finger(type, id, x / in->small, y / in->small, kind, ago); }
void Game::key(bool down, const std::string& k, const std::string& code, bool shift, bool again) { (void)again; page().doc->key(down ? "keydown" : "keyup", k, code, sinceStart(), shift); soon(); }
void Game::typed(const std::string& s) { page().doc->typed(s); soon(); }
void Game::hide(bool away) { page().hidden = away; tell(event("visibilitychange")); if (away) { tell(event("pagehide")); saveStore(true); } }
void Game::tight() { rt::Heap::asked++; tell(event("lowmemory")); } void Game::warm(int level) { tell(event("heat", {{"level", level}})); }
void Game::tilt(double beta, double gamma) { tell(event("deviceorientation", {{"beta", beta}, {"gamma", gamma}, {"alpha", 0}})); }
double Game::memory() const { return static_cast<double>(in->heap.live) + static_cast<double>(in->heap.extra); }

void Game::picture(double at) {
  ui::Document& D = *page().doc; gfx::Device& dev = *shell.dev; auto t = Clock::now(); auto lap = [&](double& to) { to = ms(t); t = Clock::now(); };
  pump(); mail(); turn(); lap(took.mail);
  dev.begin(); in->moving = D.tick(sinceStart()); beat(at); lap(took.code);
  D.layout(); soon(); if (L.flat) L.flat->flush(); show(); lap(took.page);
  took.painted = false; if (L.pen) { pen::Chip& P_ = *L.pen; P_.begin(where ? where : dev.screen(), in->size.W, in->size.H, in->size.dpr, !where && !dev.screen()); if (D.dirty() || in->moving || !P_.again()) { D.paint(P_); took.painted = true; } P_.end(); } if (L.flat) L.flat->after(); lap(took.menu);
  dev.end(); lap(took.chip); saveStore(false); if (rt::Heap::strict) in->heap.collect(true); else in->heap.step(1, true); if (in->heap.rounds != in->rounds) { in->rounds = in->heap.rounds; sweepPage(); } lap(took.tidy);
}
std::string Game::state() {
  char b[400]; const auto& s = shell.dev->last; std::snprintf(b, sizeof b, "mail %.1f code %.1f page %.1f menu %.1f%s chip %.1f tidy %.1f | held %.1f MB, rounds %zu, mean %.1f worst %.1f ms | draws %d passes %d textures %.1f MB", took.mail, took.code, took.page, took.menu, took.painted ? "*" : "", took.chip, took.tidy, memory() / 1e6, in->heap.rounds, in->heap.spent / double(std::max<size_t>(1, in->heap.rounds)), in->heap.worst, static_cast<int>(s.draws), static_cast<int>(s.passes), static_cast<double>(s.textures) / 1e6); return b;
}
// for tests: what a name of the game is worth, or a tap on the first element a selector finds (in points of the page)
std::string Game::ask(const std::string& code) {
  try { const size_t k = code.find(' '); const std::string w = code.substr(0, k), r = k == std::string::npos ? "" : code.substr(k + 1); ui::Document& D = *page().doc;
    if (w == "tap") { ui::Element* e = D.querySelector(r); if (!e) return "nothing there"; const ui::Rect q = e->getBoundingClientRect(); { bool in = false; if (q.w >= 1 && q.h >= 1) for (ui::Node* n = D.elementFromPoint(q.x + q.w / 2, q.y + q.h / 2); n; n = n->parent) in |= n == e; if (!in) return "out of reach"; } finger("pointerdown", 9, q.x + q.w / 2, q.y + q.h / 2); finger("pointerup", 9, q.x + q.w / 2, q.y + q.h / 2); return "tapped"; }
    if (w == "bring") { ui::Element* e = D.querySelector(r); if (!e) return "nothing there"; e->scrollIntoView("center", "nearest"); return "ok"; }      // moves a page until this can be seen
    if (w == "hold" || w == "let") { const size_t j = r.find(' '); ui::Element* e = D.querySelector(r.substr(j + 1)); if (!e) return "nothing there"; const ui::Rect q = e->getBoundingClientRect(); finger(w == "hold" ? "pointerdown" : "pointerup", std::atoi(r.c_str()), q.x + q.w / 2, q.y + q.h * .1); return "ok"; }      // one finger down or up again, near the top of it: a pedal pressed far
    if (w == "any") { std::vector<std::pair<ui::Element*, ui::Rect>> l; for (ui::Element* e : D.querySelectorAll("button, a, input, select, [data-p], [data-go], label")) { const ui::Rect q = e->getBoundingClientRect(); if (q.w < 4 || q.h < 4 || q.x < 0 || q.y < 0 || q.x + q.w > D.view->w || q.y + q.h > D.view->h) continue; ui::Element* t = D.elementFromPoint(q.x + q.w / 2, q.y + q.h / 2); bool in = false; for (ui::Node* n = t; n; n = n->parent) in |= n == e; if (in) l.push_back({e, q}); }      // for tests: one of the buttons one can reach, by a number
      if (l.empty()) return "nothing to tap"; const auto& [e, q] = l[static_cast<size_t>(std::atoll(r.c_str())) % l.size()]; std::string o = e->outerHTML().substr(0, 90) + " " + e->textContent().substr(0, 30); const double x = q.x + q.w / 2, y = q.y + q.h / 2; finger("pointerdown", 1, x, y); finger("pointerup", 1, x, y); for (char& c : o) if (c == '\n') c = ' '; return o; }
    if (w == "html") { std::string o; for (ui::Element* e : D.querySelectorAll(r)) { o += e->outerHTML().substr(0, 160) + " | "; if (o.size() > 2000) break; } return o; }
    if (w == "layers") { std::string o; for (Seen& q : seen) { if (!q.e->isConnected()) continue; const ui::Rect b = q.e->getBoundingClientRect(); if (b.w < 1) continue; char l[240]; std::snprintf(l, sizeof l, "%s%s %dx%d %s at %.0f,%.0f %.0fx%.0f %s; ", q.e->getAttribute("id").value_or("?").c_str(), q.e->hasAttribute("data-on") ? "(3D)" : "", q.c->w, q.c->h, q.c->flat ? "chip" : q.c->three ? "three" : q.c->paper ? "paper" : q.c->sheet ? "sheet" : "-", b.x, b.y, b.w, b.h, q.e->picture ? "shown" : "empty"); o += l;  if (q.e->box && q.e->box->s) { const auto& S_ = *q.e->box->s; int nr = 0; if (q.e->box->up) for (auto* k : q.e->box->up->kids) { if (k == q.e->box) break; nr++; } size_t ink = 0; if (q.c->paper) { const uint8_t* px = q.c->paper->pixels(); for (int i = 0; i < q.c->w * q.c->h; i++) ink += px[i * 4 + 3] > 0; } std::snprintf(l, sizeof l, "[z %d%s, %d. of its box, %zu%% ink] ", S_.z, S_.zAuto ? " auto" : "", nr, ink * 100 / size_t(std::max(1, q.c->w * q.c->h))); o += l; } } return o; }
    if (w == "place") {      // place <land> <seed> <metre>: stand there, for the pictures of the start test
      double land = 0, seed = 0, at = 0; if (std::sscanf(r.c_str(), "%lf %lf %lf", &land, &seed, &at) != 3) return "place <land> <seed> <metre>"; Obj* A = P.world->get(name("app")).o(); Obj* T_ = A->get(name("tour")).o(); call(T_->get(name("put")), Value(T_), utf8("land"), Value(land)); Obj* K = object(); K->put(name("seed"), seed); T_->put(name("keep"), K); T_->put(name("pos"), at); T_->put(name("world"), null); return "there"; }
    if (w == "spent") { Value H = P.world->get(name("app")); for (const char* q : {"tour", "heat", "me"}) { if (!H.obj()) break; H = H.o()->get(name(q)); } if (!H.obj()) return "no race"; H.o()->put(name("health"), 0.); return "ok"; }      // our car in a road race is finished: the way to the result card for the start test
    if (w == "text") { ui::Element* e = D.querySelector(r); return e ? e->textContent() : "nothing there"; } if (w == "get") { Value v = P.world; size_t i = 0; while (i <= r.size()) { const size_t j = std::min(r.find('.', i), r.size()); if (!v.obj()) return "undefined"; v = v.o()->get(name(r.substr(i, j - i))); i = j + 1; } const Value J = P.world->get(name("JSON")); return v.obj() ? T(call(J.o()->get(name("stringify")), J, v)) : T(v); }
  } catch (Thrown& t) { return "thrown: " + T(t.v); } return "?";
}

// ---- the virtual dyno ----
}
extern "C" { int dyno_init(); void dyno_tune(double, double, double, double); void dyno_load(int, int); float* dyno_bench(double, double, double); }
namespace host {
void dynoDoors() {
  def(P.world, "dynoInit", 0, [](const Call&) -> Value { static std::once_flag f; std::call_once(f, [] { dyno_init(); }); return undefined; }); def(P.world, "dynoLoad", 3, [](const Call& c) -> Value { dyno_tune(D(c, 1), D(c, 2), 1, .4); dyno_load(i32(D(c, 0)), 1); return undefined; });
  def(P.world, "dynoBench", 3, [](const Call& c) -> Value { const float* p = dyno_bench(D(c, 0), D(c, 1), D(c, 2)); return listed({static_cast<double>(p[0]), static_cast<double>(p[1]), static_cast<double>(p[2])}); });
}
}
