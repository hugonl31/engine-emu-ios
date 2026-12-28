// The kinds of things that are more than an object with names: maps and sets, sleeping functions, dates, patterns, things of the world outside.
#pragma once
#include "value.hpp"

namespace rt {
// Map, Set and WeakMap: entries in the order they came, and a table of places to find them. What is taken away leaves a hole until the table is made anew, so one may take away while walking through.
struct Table : Obj {
  struct E { Value k, v; }; std::vector<E> l; std::vector<uint32_t> at; uint32_t count = 0; ptrdiff_t weight = 0; uint32_t walkers = 0;
  int find(Value k) const; Value get(Value k) const { const int i = find(k); return i < 0 ? undefined : l[static_cast<size_t>(i)].v; } bool has(Value k) const { return find(k) >= 0; }
  void set(Value k, Value v); bool erase(Value k); void clear(); void weed(); private: void rebuild(size_t room);
};
Table* table(Kind k);

// A function that sleeps between two steps (function*). frame: where the compiler keeps its locals
struct Gen : Obj { void* frame; bool (*go)(void*, Gen*); void (*drop)(void*); Value out, in, with[2]; Gen* inner; uint8_t done, how, runs; };      // with: the function and the list of what it was called with. Until the first step nothing else holds them, and the compiler leaves out of the frame what no line uses      // inner: the one it hands on (yield*);      // how it was woken: 0 next, 1 throw, 2 return
Value step(Gen* g, Value in = undefined, uint8_t how = 0);                       // { value, done }
bool wake(Gen* g, Value in = undefined, uint8_t how = 0);                        // without the object: true while there is a value, it lies in g->out

struct Date : Obj { double t; };
struct Rex : Obj { Str* source; void* prog; uint8_t global, nocase, multi, sticky; double last; void free(); };

// Something the C++ side owns: a canvas, a sound, an element. hold: marks the values it keeps
struct Thing { const void* tag = nullptr; virtual ~Thing() = default; virtual void hold(Heap&) {} };
struct Host : Obj { Thing* thing; };
template <class T> T* thing(Value v) { return v.is(Kind::Host) ? dynamic_cast<T*>(static_cast<Host*>(v.o())->thing) : nullptr; }

// the ancestors of everything
struct Protos { Obj *world, *object, *array, *function, *string, *number, *boolean, *map, *set, *weakmap, *weakset, *view[9], *buffer, *gen, *date, *rex, *error, *promise; };
extern constinit thread_local Protos P;
}  // namespace rt
