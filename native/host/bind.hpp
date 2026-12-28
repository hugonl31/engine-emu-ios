// Between the translated game and the C++ around it: how a canvas, an element, a sound becomes an object of JavaScript.
#pragma once
#include "../rt/lib.hpp"
#include <memory>
#include <string>

namespace host {
using namespace rt;
template <class T> inline constexpr char TAG = 0;
template <class T> struct Holds : Thing { T v; template <class... A> explicit Holds(A&&... a) : v(std::forward<A>(a)...) { tag = &TAG<T>; } };      // an object that owns a T
RT_HOT Thing* thingOf(Value v) { return v.is(Kind::Host) ? static_cast<Host*>(v.o())->thing : nullptr; }
template <class T> RT_HOT T* as(Value v) { Thing* t = thingOf(v); return t && t->tag == &TAG<T> ? &static_cast<Holds<T>*>(t)->v : nullptr; }      // nullptr: something else
template <class T, class... A> Value give(Obj* proto, A&&... a) { return hosted(new Holds<T>(std::forward<A>(a)...), proto); }
template <class T> RT_HOT T& self(const Call& c) { T* t = as<T>(c.self); if (!t) fail("TypeError", "called on something else: " + narrow(nameText(c.fn->called))); return *t; }

RT_HOT double D(const Call& c, uint32_t i) { return i < c.n ? num(c.a[i]) : NAN; }
RT_HOT double D(const Call& c, uint32_t i, double other) { return i < c.n && !c.a[i].undef() ? num(c.a[i]) : other; }
inline std::string T(Value v) { return narrow(toStr(v)); } inline std::string T(const Call& c, uint32_t i) { return i < c.n ? T(c.a[i]) : "undefined"; }
Value textOf(std::string_view s);      // short words that come again and again are made once

inline void prop(Obj* o, const char* n, Code get, Code set = nullptr) { const Name k = name(n); if (get) accessor(o, k, native(n, 0, get), false); if (set) accessor(o, k, native(n, 1, set), true); }
inline void fixed(Obj* o, const char* n, Value v) { o->put(name(n), v); }
// a class: its ancestor, what `new` does (nullptr: nobody may), known to the program under that name
Obj* lasting(Obj* above);      // an ancestor nobody in the game can name: held for ever
Obj* kind(const char* n, Obj* above, Code make);
inline Value one(std::initializer_list<const char*> l) { Obj* o = object(static_cast<uint32_t>(l.size())); (void)l; return o; }

// what belongs to this thread and lives as long as it
struct Roots : Thing { std::vector<Value> l; void hold(Heap& h) override { for (Value v : l) h.mark(v); } };
void stays(Value v);

// ---- the parts ----  each puts its things into the world of this thread
void setupCanvas(bool worker); void setupPage(); void setupThree(); void setupFlat(); void setupSound(); void setupWorld(bool worker);
inline Value errorValue(const char* kind, const std::string& what) { try { fail(kind, what); } catch (Thrown& t) { return t.v; } }      // an error to hand on instead of throwing it
}
