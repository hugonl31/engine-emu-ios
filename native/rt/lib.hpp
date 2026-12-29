// Everything the translated code calls. The names are the ones js2cpp/gen.mjs writes.
#pragma once
#include "kinds.hpp"
#include <algorithm>
#include <bit>
#include <coroutine>
#include <exception>
#include <functional>

namespace rt {
// ---- text ----
Str* EMPTY(); Str* letter(uint8_t c); size_t write(double d, char* to); std::string fixed(double d, int digits); bool blank(uint32_t c); double readNumber(const std::string& s, size_t* used);
struct Line { std::string l; std::u16string w; bool wide = false; void add(const Str* s); void add(std::string_view s); void add(Value v); void unit(char16_t c); Str* done() const; };
Value glue(std::initializer_list<Value> l); Value joined(Value list, const Str* between);
bool lessSlow(Value a, Value b, int op);
RT_HOT bool less(Value a, Value b, int op) { if (RT_LIKELY(a.num() && b.num())) { const double x = a.d(), y = b.d(); return op == 0 ? x < y : op == 1 ? x > y : op == 2 ? x <= y : x >= y; } return lessSlow(a, b, op); }

// ---- sums as JavaScript does them ----
RT_HOT double Jmax(double a, double b) { return a > b ? a : b > a ? b : a == b ? (std::signbit(a) ? b : a) : NAN; }
RT_HOT double Jmin(double a, double b) { return a < b ? a : b < a ? b : a == b ? (std::signbit(a) ? a : b) : NAN; }
RT_HOT double Jround(double v) { const double f = std::floor(v); return std::copysign(v - f >= .5 ? f + 1 : f, v); }
RT_HOT double Jmod(double a, double b) { const int32_t x = static_cast<int32_t>(a >= 0 && a < 2147483647.0 ? a : -1.0), y = static_cast<int32_t>(b > 0 && b < 2147483647.0 ? b : -1.0); if (x >= 0 && y > 0 && x == a && y == b && !(x == 0 && std::signbit(a))) return x % y; return std::fmod(a, b); }
inline double Jcbrt(double v) { const double r = std::cbrt(v), n = std::nearbyint(r); return n * n * n == v ? n : r; }
RT_HOT double Jsign(double v) { return v > 0 ? 1 : v < 0 ? -1 : v; }
inline double Jpow(double a, double b) { if (b == 2) return a * a; if (b != b || (std::isinf(b) && std::fabs(a) == 1)) return NAN; return std::pow(a, b); }
double Jhypot(std::initializer_list<double> l); inline double Jhypot(double a, double b) { return Jhypot({a, b}); }
RT_HOT double Jimul(double a, double b) { return static_cast<int32_t>(u32(a) * u32(b)); } RT_HOT double Jfround(double v) { return static_cast<double>(static_cast<float>(v)); } inline double Jclz32(double v) { const uint32_t u = u32(v); return u ? __builtin_clz(u) : 32; }
double chance(); void chanceFrom(uint64_t seed);                                 // Math.random; from a fixed beginning for comparisons
inline constexpr uint64_t GONE = 0x7FF8DEAD0000BEEFull; inline const double MISSING = std::bit_cast<double>(GONE);      // an argument that was not given
RT_HOT bool missing(double v) { return std::bit_cast<uint64_t>(v) == GONE; } RT_HOT bool missing(Value v) { return v.undef(); } RT_HOT double orMissing(Value v) { return v.undef() ? MISSING : num(v); }

// ---- making things ----
inline Value listed(std::initializer_list<Value> l) { return array(l.begin(), static_cast<uint32_t>(l.size())); }
Value row(std::initializer_list<double> l); inline Value made(Shape* s, std::initializer_list<Value> l) { return object(s, l.begin(), static_cast<uint32_t>(l.size())); }
void spread(Arr* to, Value from); void copyInto(Obj* to, Value from); Value listOf(Value v); Value tail(Value list, uint32_t from); Value restOf(Value o, std::initializer_list<Name> without); Value restArgs(const Call& c, uint32_t from); Value argumentsOf(const Call& c); void needObject(Value v);
Name nameOf(Value v); void accessor(Obj* o, Name n, Value f, bool set); Value regex(Value pattern, const char* flags);
std::vector<Name> namesOf(Obj* o, bool hidden = false);                          // its own, in the order JavaScript lists them
bool isIn(Value k, Value o); bool instanceOf(Value o, Value f); bool eraseName(Value o, Name n); bool eraseAt(Value o, Value k);
Value global(Name n, Site& c); Value globalOr(Name n);

// ---- calls ----
Value invokeSlow(Value o, Name n, Site& c, const Value* a, uint32_t k);
// Where a method was found: in the thing itself, or in its immediate ancestor. Packed: shape of the thing (26 bits), shape of the ancestor (26, 0: in itself), place (12)
RT_HOT Value invoke(Value o, Name n, Site& c, const Value* a, uint32_t k) {
  if (RT_LIKELY(o.obj())) { Obj* q = o.o(); const uint64_t w = c.w.load(std::memory_order_relaxed); if (RT_LIKELY((w >> 38) == q->shape->id)) { const uint32_t up = w >> 12 & 0x3FFFFFF; Obj* h = up ? q->proto : q; if (RT_LIKELY(!up || (h && h->shape->id == up))) { const Value f = h->s[w & 4095]; if (RT_LIKELY(f.is(Kind::Fn))) { Fn* g = static_cast<Fn*>(f.o()); return g->code(Call{o, a, k, g, undefined}); } } } }
  return invokeSlow(o, n, c, a, k);
}

// ---- classes ----
Value classOf(Value ctor, Value above); void method(Value k, Name n, Value f, bool fixed); void accessorOf(Value k, Name n, Value f, bool fixed, bool set); void fieldOf(Value k, Name n, Value f, bool fixed);
Value superCall(Value& self, Value home, const Value* a, uint32_t n, Value fresh); Value superGet(Value home, Name n, bool fixed, Value self); Value homeOf(const Call& c); Value passOn(const Call& c); Value nothing(const Call& c);

// ---- walking ----
struct Walk {                                                                    // for (… of v)
  explicit Walk(Value v); ~Walk() noexcept(false); Walk(const Walk&) = delete;
  RT_HOT bool next() { if (RT_LIKELY(mode == 0)) { Arr* l = static_cast<Arr*>(from.o()); if (i >= l->n) return false; is = l->at(i++); return true; } return more(); }
  Value now() const { return is; } Value from, is; uint32_t i = 0; uint8_t mode; private: bool more();
};
struct Keys { explicit Keys(Value v); bool next(); Value now() const { return is; } Value from, is; std::vector<Name> l; size_t i = 0; };      // for (… in v)
template <class F> struct Finally { F f; int was = std::uncaught_exceptions(); explicit Finally(F q) : f(std::move(q)) {} ~Finally() noexcept(false) { if (!Heap::dying) f(); } }; template <class F> Finally(F) -> Finally<F>;

// ---- functions that sleep ----
struct Closed {};                                                                // goes up through a sleeping function that is not wanted any more
struct Sleeper { struct promise_type {
    Gen* g = nullptr; Value with[2] = {undefined, undefined}; promise_type() = default; promise_type(const Call&, const Value& f, Arr* const& l) : with{f, Value(l)} {} promise_type(const Value& v) : with{v, undefined} {} static void* operator new(size_t n); static void operator delete(void* p); Sleeper get_return_object(); std::suspend_always initial_suspend() noexcept { return {}; } std::suspend_always final_suspend() noexcept { return {}; } void return_value(Value v) { g->out = v; } void unhandled_exception() { throw; }
  }; Gen* g; };
inline Value begin(Sleeper s) { return s.g; }
struct Rest { Value v; Gen* g = nullptr; bool await_ready() const noexcept { return false; } void await_suspend(std::coroutine_handle<Sleeper::promise_type> h) noexcept { g = h.promise().g; g->out = v; } Value await_resume() const { const uint8_t how = g->how; g->how = 0; if (how == 1) throw Thrown{g->in}; if (how == 2) throw Closed{}; return g->in; } };      // yield v
struct Each { Value v; Gen* g = nullptr; Gen* q = nullptr; bool await_ready() const noexcept { return false; } bool await_suspend(std::coroutine_handle<Sleeper::promise_type> h); Value await_resume() const; };      // yield* v

using Wait = Rest;                                                               // await v: whoever drives it waits for v and wakes it with what came
Value beginAsync(Sleeper s); Value promise(); void resolve(Value p, Value v); void reject(Value p, Value why); void soon(); bool turn(); double nextTimer(); extern constinit thread_local void (*lost)(Value why); extern void (*sayLine)(int level, const std::string&);

// ---- the beginning ----
struct Fixed { const char* c; const char16_t* w; uint32_t n; };
void once(const Fixed* names, Name* n, size_t count, const uint16_t* shapes, Shape** s, size_t many, const Fixed* texts, Str** t, size_t lots);      // what all threads share
void keepGlobals(void* p, size_t bytes);                                         // variables of the whole program are roots
void setup();                                                                    // the ancestors and the built-in functions, for this thread
Value native(const char* called, int takes, Code c); void def(Obj* o, const char* called, int takes, Code c);
void setupText(); void setupLists(); void setupRest(); void setupLater(); void setupThreads();
// threads: `program` runs the translated game in the role it is given (main, or the name of a worker's file); mail() hands out what came from other threads
bool helpersGone(double ms);      /* waits until the last helper has gone home */ extern void (*program)(const char* role); extern void (*programEnds)(); extern void (*threadBegins)(const char* role); struct Inside { static constinit thread_local int n; Inside() { n++; } ~Inside() { n--; } };      // somebody outside calls into the game: as long as one of these lives, promises wait (soon() does nothing)
bool mail(); bool waiting(); void sleepFor(double ms); Value errorOf(const std::exception& e);
struct Walker : Thing { Value from; uint8_t what; uint32_t i = 0; Walker(Value v, uint8_t w) : from(v), what(w) {} void hold(Heap& h) override { h.mark(from); } bool step(Value* v); }; Value walker(Value from, uint8_t what); Value hosted(Thing* t, Obj* proto);      // keys (0), values (1), both (2)
}  // namespace rt
