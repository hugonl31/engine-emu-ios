// What the translated game stands on: values, memory, text, objects, arrays, functions. See ../DESIGN.md.
// A value is 64 bits: a plain double, or a tag in the bits no double uses. Every thread has a heap of its own (Heap::here); only shapes, names and fixed texts are shared, and those never die.
// The collector marks from the registered roots and, cautiously, from the stack and from sleeping coroutines: whatever looks like a pointer into a living cell keeps it. So translated code needs no bookkeeping at all.
#pragma once
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <unordered_set>
#include <mutex>
#include <new>
#include <string>
#include <string_view>
#include <type_traits>
#include <unordered_map>
#include <vector>

#if defined(__GNUC__)
#define RT_HOT inline __attribute__((always_inline))
#define RT_COLD __attribute__((noinline, cold))
#define RT_LIKELY(x) __builtin_expect(!!(x), 1)
#define RT_UNLIKELY(x) __builtin_expect(!!(x), 0)
#else
#define RT_HOT inline
#define RT_COLD
#define RT_LIKELY(x) (x)
#define RT_UNLIKELY(x) (x)
#endif

namespace rt {

enum class Kind : uint8_t { Free, Str, Obj, Arr, Fn, Map, Set, Weak, Bytes, View, Pair, Gen, Date, Rex, Box, Host };
enum : uint8_t { MARK = 1, FOREVER = 2, FROZEN = 4, STANDIN = 8 };      // STANDIN: a Proxy, asks its handler

struct Cell { Kind kind; uint8_t bits; uint16_t small; uint32_t aux; };      // eight bytes before everything on the heap
struct Str; struct Obj; struct Arr; struct Fn;

// ---- a value ----
struct Value {
  uint64_t b;
  static constexpr uint64_t ODD = 0xFFF9ull << 48, STR = 0xFFFAull << 48, OBJ = 0xFFFBull << 48, TOP = 0xFFFFull << 48, PTR = (1ull << 48) - 1;
  constexpr Value() : b(ODD) {}                                                  // undefined
  constexpr explicit Value(uint64_t raw, int) : b(raw) {}
  RT_HOT Value(double d) { std::memcpy(&b, &d, 8); if (d != d) b = 0x7FF8ull << 48; }
  RT_HOT Value(int i) : Value(static_cast<double>(i)) {}
  RT_HOT Value(uint32_t i) : Value(static_cast<double>(i)) {}
  RT_HOT Value(size_t i) : Value(static_cast<double>(i)) {}
  RT_HOT Value(bool v) : b(ODD | (v ? 3 : 2)) {}
  RT_HOT Value(const Str* s) : b(STR | reinterpret_cast<uint64_t>(s)) {}
  template <class T, class = std::enable_if_t<std::is_base_of_v<Obj, T>>> RT_HOT Value(const T* o) : b(OBJ | reinterpret_cast<uint64_t>(o)) {}
  template <class T, class = std::enable_if_t<!std::is_base_of_v<Obj, T> && !std::is_same_v<T, Str>>, class = void> Value(const T*) = delete;      // or a pointer would quietly become true
  RT_HOT bool num() const { return b < ODD; }
  RT_HOT bool str() const { return (b & TOP) == STR; }
  RT_HOT bool obj() const { return (b & TOP) == OBJ; }
  RT_HOT bool undef() const { return b == ODD; }
  RT_HOT bool null() const { return b == (ODD | 1); }
  RT_HOT bool none() const { return (b | 1) == (ODD | 1); }                      // undefined or null
  RT_HOT bool boolean() const { return (b | 1) == (ODD | 3); }
  RT_HOT bool hole() const { return b == (ODD | 4); }
  RT_HOT double d() const { double v; std::memcpy(&v, &b, 8); return v; }
  RT_HOT Cell* cell() const { return reinterpret_cast<Cell*>(b & PTR); }
  RT_HOT Str* s() const { return reinterpret_cast<Str*>(b & PTR); }
  RT_HOT Obj* o() const { return reinterpret_cast<Obj*>(b & PTR); }
  RT_HOT bool is(Kind k) const { return obj() && cell()->kind == k; }
};
static_assert(sizeof(Value) == 8);
inline constexpr Value undefined{Value::ODD, 0}, null{Value::ODD | 1, 0}, no{Value::ODD | 2, 0}, yes{Value::ODD | 3, 0}, HOLE{Value::ODD | 4, 0};

struct Thrown { Value v; };                                                     // what `throw` throws
[[noreturn]] RT_COLD void fail(const char* kind, const std::string& what);      // TypeError and the like, with the place in the JavaScript it comes from
struct Place { const void* at; const char* name; }; struct Places { const Place* l; size_t n; }; extern const Places* placeLists; std::string trace(int most = 7);      // trace.cpp: "main.js:470 frame < ..."

// ---- memory ----
// Small cells lie in blocks of 64 kB, each block for one size; larger ones stand alone. A block is found from any address inside it, which is what makes the cautious look at the stack possible.
struct Heap {
  static constexpr size_t BLOCK = 65536, HEAD = 192, STEP = 16, MOST = 512, KINDS = MOST / STEP;
  struct Block { uint32_t size, count, used; bool listed; uint8_t* first; };
  struct Root { Value* v; size_t n; };
  static constinit thread_local Heap* here; static constinit thread_local bool dying;      // dying: cells are being given back, nothing of the game may run

  Heap(); ~Heap(); Heap(const Heap&) = delete; static std::string held(); const char* of = "?"; size_t room = 0;      // for the log: the heaps of all threads, whose they are, bytes of their blocks
  template <class T> RT_HOT T* make(Kind k, size_t bytes = sizeof(T)) { Cell* c = static_cast<Cell*>(get(bytes)); c->kind = k; c->bits = 0; return static_cast<T*>(c); }
  RT_HOT void* get(size_t n) { const size_t c = (n + STEP - 1) / STEP; if (RT_LIKELY(c <= KINDS)) if (void* p = free_[c]) { std::memcpy(&free_[c], static_cast<char*>(p) + 8, 8); live += c * STEP; return p; } return slow(n); }
  void root(Value* v, size_t n = 1) { roots.push_back({v, n}); }
  void unroot(Value* v);
  void weigh(ptrdiff_t bytes) { extra += bytes; }                                // memory outside the cells that hangs on them
  void sleeper(void* frame, size_t n) { frames.emplace(frame, n); } void awake(void* frame) { frames.erase(frame); }

  bool due() const { return live + extra > limit || heard != asked.load(std::memory_order_relaxed); }
  static std::atomic<uint32_t> asked; static std::atomic<bool> lean; uint32_t heard = 0;      // asked: counted up from any thread when the phone runs short, every heap then does a round. lean: from now on less is left lying about before the next round
  void collect(bool stack);                                                      // all of it, at once
  bool step(double ms, bool stack = false);                                                          // between two pictures: a little of it; true when a round is done
  // Marking goes in portions too while the game runs on (rule 426: 14 ms at once cost a picture every second and a half). What the game writes into an object meanwhile is told here, so nothing slips behind the broom.
  static std::atomic<bool> marks; static void note(Value v); bool verify = false, ahead = false; size_t lost = 0;      // marks: some heap is marking. verify (EE_VERIFY): every round is counted once more in one go; lost: what the portions had missed. ahead: this heap marks in portions
  RT_HOT void mark(Value v) { if (v.b >= Value::STR && v.b < (Value::OBJ + (1ull << 48))) push(v.cell()); }
  RT_HOT void push(Cell* c) { if (RT_UNLIKELY(proof != nullptr)) { seen(c); return; } if (!RT_LIKELY(!strict)) check(c); __builtin_prefetch(c, 1); grey.push_back(c); }      // looked at only when it is taken out again: by then it has come from memory
  void seen(Cell* c); Cell* find(uint64_t word) const;                                               // the living cell this word points into, or null

  size_t live = 0, limit = 24u << 20, rounds = 0; ptrdiff_t extra = 0; double spent = 0, worst = 0;      // for the log
  static bool strict; void autopsy(); void check(Cell* c); Cell* whose = nullptr;      // for tests (EE_STRESS): everything is tidied after every step, and what points to something thrown away is named
  char* bottom = nullptr;                                                        // where the stack of this thread begins

private:
  void begin(); bool drainSome(double until); void finish(bool stack); void prove(bool stack); std::vector<Cell*> hosts, gens, weaks; std::vector<void*> spare; std::unordered_set<Cell*>* proof = nullptr; void giveBlock(size_t i);
  void* slow(size_t n); void trace(Cell* c); void scan(const void* from, const void* to); void beginMark(bool stack); void drain(); void sweepSome(double until); void kill(Cell* c);
  void* free_[KINDS + 1] = {}; std::vector<Block*> blocks; std::unordered_map<uint64_t, Block*> at; std::unordered_map<uint64_t, size_t> large; std::unordered_map<void*, size_t> frames; std::vector<Root> roots; std::vector<Cell*> grey; size_t swept = 0; enum { Rest, Sweeping } state = Rest; bool portions = false; uint64_t low = ~0ull, high = 0;
};

// Every value written into something that lives longer than this moment goes through here
RT_HOT void told(Value v) { if (RT_UNLIKELY(Heap::marks.load(std::memory_order_relaxed)) && v.b >= Value::STR && v.b < (Value::OBJ + (1ull << 48))) Heap::note(v); }
struct Kept : Value { Kept() = default; Kept(Value v) : Value(v) {} Kept(const Kept&) = default; RT_HOT Kept& operator=(Value v) { told(v); b = v.b; return *this; } RT_HOT Kept& operator=(const Kept& v) { told(v); b = v.b; return *this; } };

// ---- text ----  Latin-1 while it can be, UTF-16 otherwise. aux: length. A text asked for as a name keeps its number.
struct Str : Cell {
  uint32_t hash; uint32_t name; const void* p;                                   // p: behind the cell itself, or fixed text of the program
  bool wide() const { return small & 1; } uint32_t size() const { return aux; }
  const uint8_t* c8() const { return static_cast<const uint8_t*>(p); } const char16_t* c16() const { return static_cast<const char16_t*>(p); }
  uint16_t at(uint32_t i) const { return wide() ? c16()[i] : c8()[i]; }
};
Str* bareText(uint32_t n, bool wide); Str* text(std::string_view latin); Str* text16(const char16_t* p, size_t n); Str* utf8(std::string_view s); std::string narrow(const Str* s);      // narrow: UTF-8 for the world outside
Str* join(const Str* a, const Str* b); bool same(const Str* a, const Str* b); int order(const Str* a, const Str* b); Str* cutout(const Str* s, uint32_t a, uint32_t b);
Str* numeral(double d); Str* numeral(double d, int radix); double number(const Str* s);      // exactly as JavaScript writes and reads them

// ---- names and shapes ----  Shared by all threads. A name is a number; a shape says which name lies in which place.
using Name = uint32_t;
Name name(std::string_view latin); Name name(const Str* s); Name name(uint32_t index); Name wideName(const char16_t* p, size_t n); Str* nameText(Name n); bool isIndex(Name n, uint32_t* i = nullptr);
enum : uint8_t { HIDDEN = 1, FIXED = 2, ACCESS = 4 };                           // not listed, cannot be changed, getter and setter
struct Shape {
  struct Slot { Name n; uint8_t f; };
  uint32_t id; bool own; std::vector<Slot> slots;                                // own: belongs to one object alone (many names, or names taken away again)
  std::unordered_map<Name, uint32_t>* index = nullptr; std::unordered_map<uint64_t, Shape*> next;      // index: of one that is own and has more than eight names
  uint8_t* tab = nullptr; uint8_t shift = 0; static constexpr uint8_t NONE = 255;                       // of a shared one with more than eight (and fewer than 255): places by name, 32 to 256 bytes. A map for each was 34 MB at the start and more with every car
  static uint32_t spot(Name n, uint8_t shift) { return static_cast<uint32_t>(n) * 0x9E3779B1u >> shift; }
  RT_HOT int find(Name n) const { if (tab) { const uint32_t m = (1u << (32 - shift)) - 1; for (uint32_t h = spot(n, shift);; h = (h + 1) & m) { const uint8_t i = tab[h]; if (i == NONE) return -1; if (slots[i].n == n) return i; } } if (RT_LIKELY(!index)) { const Slot* s = slots.data(); for (size_t i = 0, k = slots.size(); i < k; i++) if (s[i].n == n) return static_cast<int>(i); return -1; } auto q = index->find(n); return q == index->end() ? -1 : static_cast<int>(q->second); }
  Shape* with(Name n, uint8_t f = 0); static Shape* empty(); static Shape* of(std::initializer_list<const char*> l);
};

// ---- objects ----
struct Obj : Cell {
  Shape* shape; Obj* proto; Value* s; uint32_t room, inside;                     // room: places there are; inside: so many of them behind the cell itself
  RT_HOT Value* find(Name n, uint8_t* f = nullptr) { const int i = shape->find(n); if (i < 0) return nullptr; if (f) *f = shape->slots[i].f; return s + i; }
  Value get(Name n); void set(Name n, Value v); void put(Name n, Value v, uint8_t f = 0); bool erase(Name n); bool has(Name n);      // put: on itself, whatever the ancestors say
};
Obj* object(uint32_t room = 4); Obj* object(Shape* s, const Value* v, uint32_t n); Obj* child(Obj* proto, uint32_t room = 4);
struct Pair : Cell { Value get, set; };

// Where a name was found last time, once per place in the program. Shapes are shared, so threads may share this too: one word, written at once.
struct Site { std::atomic<uint64_t> w{0}; };
Value lookup(Value o, Name n, Site& c); void store(Value o, Name n, Value v, Site& c);
extern void (*unanswered)(Value whom, Name what);      // for tests (EE_ASKED): what the game asks of the page and nobody answers
RT_HOT Value get(Value o, Name n, Site& c) { if (RT_LIKELY(o.obj())) { Obj* q = o.o(); const uint64_t w = c.w.load(std::memory_order_relaxed); if (RT_LIKELY((w >> 32) == q->shape->id)) return q->s[static_cast<uint32_t>(w)]; } return lookup(o, n, c); }
RT_HOT void set(Value o, Name n, Value v, Site& c) { if (RT_LIKELY(o.obj())) { Obj* q = o.o(); const uint64_t w = c.w.load(std::memory_order_relaxed); if (RT_LIKELY((w >> 32) == q->shape->id)) { told(v); q->s[static_cast<uint32_t>(w)] = v; return; } } store(o, n, v, c); }

// ---- arrays ----
struct Arr : Obj {
  Value* a; uint32_t n, cap;
  RT_HOT Value at(uint32_t i) const { if (RT_LIKELY(i < n)) { const Value v = a[i]; return RT_LIKELY(!v.hole()) ? v : undefined; } return undefined; }
  void reserve(uint32_t k); void resize(uint32_t k);
  RT_HOT void push(Value v) { if (n == cap) reserve(n + 1); told(v); a[n++] = v; }
  void put(uint32_t i, Value v) { if (i >= n) { if (i > n + (1u << 26)) fail("RangeError", "array index"); resize(i + 1); } told(v); a[i] = v; }
};
Arr* array(uint32_t room = 0); Arr* array(const Value* v, uint32_t n);

// ---- numbers in a row ----  Bytes holds them, View looks at a part of them
struct Bytes : Obj { uint8_t* p; size_t n; bool given; };                        // given: handed over to another thread, empty here
enum class Num : uint8_t { I8, U8, C8, I16, U16, I32, U32, F32, F64 };
struct View : Obj { Bytes* from; uint8_t* p; uint32_t n; Num t; uint32_t off; template <class T> T* as() const { return reinterpret_cast<T*>(p); } double at(uint32_t i) const; void put(uint32_t i, double v); };
Bytes* bytes(size_t n); View* view(Num t, uint32_t n); View* view(Num t, Bytes* b, uint32_t off, uint32_t n);

// ---- functions ----
struct Call { Value self; const Value* a; uint32_t n; Fn* fn; Value fresh; RT_HOT Value operator[](uint32_t i) const { return i < n ? a[i] : undefined; } };      // fresh: the class behind `new`
using Code = Value (*)(const Call&); template <class T> inline constexpr bool IsList = std::is_same_v<T, Value*> || std::is_same_v<T, const Value*> || std::is_same_v<T, std::nullptr_t>;
struct Fn : Obj { Code code; Name called; uint16_t takes, held; uint8_t flavour; Value* held_() { return reinterpret_cast<Value*>(this + 1); } };      // held: what it has caught from outside; flavour 1: class, 2: arrow
Fn* function(Code c, const char* called, int takes, std::initializer_list<Value> held = {}, uint8_t flavour = 0);
[[noreturn]] RT_COLD void notCallable(Value f, const char* what);
RT_HOT Value call(Value f, Value self, const Value* a, uint32_t n) { if (!RT_LIKELY(f.is(Kind::Fn))) notCallable(f, ""); Fn* q = static_cast<Fn*>(f.o()); return q->code(Call{self, a, n, q, undefined}); }
template <class... A> requires (!(IsList<A> || ...)) RT_HOT Value call(Value f, Value self, A... a) { const Value l[sizeof...(A) + 1] = {Value(a)...}; return call(f, self, l, static_cast<uint32_t>(sizeof...(A))); }
Value construct(Value f, const Value* a, uint32_t n);

// a local variable that a function inside also writes to
struct Box : Cell { Kept v; };
inline Box* box(Value v = undefined) { Box* q = Heap::here->make<Box>(Kind::Box); q->v = v; return q; }

// ---- what JavaScript does without being asked ----
double toNumberSlow(Value v); Str* toStr(Value v); Value toPrimitive(Value v); bool equalSlow(Value a, Value b); bool looseEqual(Value a, Value b); Value addSlow(Value a, Value b); bool truthySlow(Value v); Str* kindOf(Value v);
RT_HOT double num(Value v) { return RT_LIKELY(v.num()) ? v.d() : toNumberSlow(v); }
RT_HOT double num(double v) { return v; } RT_HOT double num(bool v) { return v; }
RT_HOT bool truthy(Value v) { return v.num() ? v.d() != 0 && v.d() == v.d() : v.boolean() ? v.b & 1 : truthySlow(v); }
RT_HOT bool truthy(double v) { return v != 0 && v == v; } RT_HOT bool truthy(bool v) { return v; }
RT_HOT Value add(Value a, Value b) { return RT_LIKELY(a.num() && b.num()) ? Value(a.d() + b.d()) : addSlow(a, b); }
RT_HOT double add(double a, double b) { return a + b; }
RT_HOT bool equal(Value a, Value b) { return a.num() && b.num() ? a.d() == b.d() : a.b == b.b || equalSlow(a, b); }      // ===
RT_HOT int32_t i32(double d) { const int32_t i = static_cast<int32_t>(static_cast<int64_t>(d)); return RT_LIKELY(d > -9.2e18 && d < 9.2e18) ? i : (d != d || std::isinf(d) ? 0 : static_cast<int32_t>(static_cast<uint32_t>(static_cast<int64_t>(std::fmod(std::trunc(d), 4294967296.0))))); }
RT_HOT uint32_t u32(double d) { return static_cast<uint32_t>(i32(d)); }
Value elementSlow(Value o, Value k); void putSlow(Value o, Value k, Value v);
RT_HOT Value element(Value o, double k) { if (RT_LIKELY(o.obj())) { const uint32_t i = k >= 0 && k < 4294967295.0 ? static_cast<uint32_t>(k) : 0xFFFFFFFFu; if (RT_LIKELY(static_cast<double>(i) == k)) { Obj* q = o.o(); if (RT_LIKELY(q->kind == Kind::Arr)) return static_cast<Arr*>(q)->at(i); if (q->kind == Kind::View) { View* w = static_cast<View*>(q); return i < w->n ? Value(w->at(i)) : undefined; } } } return elementSlow(o, Value(k)); }
RT_HOT Value element(Value o, Value k) { return RT_LIKELY(k.num()) ? element(o, k.d()) : elementSlow(o, k); }
RT_HOT void put(Value o, Value k, Value v) { if (RT_LIKELY(o.obj() && k.num())) { const double d = k.d(); Obj* q = o.o(); if (d >= 0 && d < 4294967295.0) { const uint32_t i = static_cast<uint32_t>(d); if (static_cast<double>(i) == d) { if (q->kind == Kind::Arr && !(q->bits & FROZEN)) { static_cast<Arr*>(q)->put(i, v); return; } if (q->kind == Kind::View) { View* w = static_cast<View*>(q); if (i < w->n) w->put(i, num(v)); return; } } } } putSlow(o, k, v); }

// .length, which is asked for everywhere
RT_HOT Value lengthOf(Value o, Site& c) { if (RT_LIKELY(o.obj())) { const Cell* q = o.cell(); if (RT_LIKELY(q->kind == Kind::Arr)) return static_cast<const Arr*>(q)->n; if (q->kind == Kind::View) return static_cast<const View*>(q)->n; } else if (o.str()) return o.s()->size(); static const Name LEN = name("length"); return get(o, LEN, c); }
template <class T> RT_HOT void keep(const T& v) { __asm__ volatile("" : : "r"(&v) : "memory"); }      // still needed here, whatever the compiler thinks
}  // namespace rt
