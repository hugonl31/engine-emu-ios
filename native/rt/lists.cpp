// Array, the rows of numbers, Map, Set, WeakMap, WeakSet: the built-in functions of everything that holds many things.
#include "lib.hpp"

namespace rt {
// one look at both kinds of list
struct List {
  Value v; Arr* a = nullptr; View* w = nullptr; explicit List(const Call& c) : List(c.self) {} explicit List(Value q) : v(q) { if (q.is(Kind::Arr)) a = static_cast<Arr*>(q.o()); else if (q.is(Kind::View)) w = static_cast<View*>(q.o()); else fail("TypeError", "not a list"); }
  uint32_t n() const { return a ? a->n : w->n; } Value at(uint32_t i) const { return a ? a->at(i) : i < w->n ? Value(w->at(i)) : undefined; } bool hole(uint32_t i) const { return a && (i >= a->n || a->a[i].hole()); }
};
static uint32_t from(Value v, uint32_t n, double other) { double d = v.undef() ? other : num(v); if (d != d) d = 0; d = std::trunc(d); if (d < 0) d = std::max(0.0, d + n); return static_cast<uint32_t>(std::min<double>(d, n)); }      // a place counted from the front, or from behind when negative
static Value ask(const Call& c, Value x, uint32_t i) { const Value l[] = {x, i, c.self}; return call(c[0], c[1], l, 3); }
static void needFn(const Call& c, const char* what) { if (!c[0].is(Kind::Fn)) notCallable(c[0], what); }
static Value like(const List& l, uint32_t n) { return l.w ? Value(view(l.w->t, n)) : Value(array(n)); }
static bool zeroSame(Value a, Value b) { return equal(a, b) || (a.num() && b.num() && a.d() != a.d() && b.d() != b.d()); }
static void changing(Arr* a) { if (a->bits & FROZEN) fail("TypeError", "a fixed array"); }

Value joined(Value v, const Str* between) { const List l(v); Line q; const uint32_t n = l.n(); static thread_local int deep = 0; if (deep > 40) return EMPTY(); struct D { D() { deep++; } ~D() { deep--; } } d; for (uint32_t i = 0; i < n; i++) { if (i) q.add(between); const Value x = l.at(i); if (!x.none()) q.add(x); } return q.done(); }

// a merge sort: keeps the order of equals, and a comparison that contradicts itself does no harm
template <class F> static void sorting(Value* a, Value* b, uint32_t n, F&& less) {
  for (uint32_t i = 0; i < n; i += 8) for (uint32_t j = i + 1; j < std::min(n, i + 8); j++) { const Value x = a[j]; uint32_t k = j; while (k > i && less(x, a[k - 1])) { a[k] = a[k - 1]; k--; } a[k] = x; }
  Value *s = a, *t = b; for (uint32_t w = 8; w < n; w *= 2) { for (uint32_t i = 0; i < n; i += 2 * w) { uint32_t p = i, q = std::min(n, i + w), o = i; const uint32_t pe = q, qe = std::min(n, i + 2 * w); if (q < qe && !less(s[q], s[q - 1])) { std::memcpy(static_cast<void*>(t + i), s + i, size_t(qe - i) * 8); continue; } while (p < pe && q < qe) t[o++] = less(s[q], s[p]) ? s[q++] : s[p++]; while (p < pe) t[o++] = s[p++]; while (q < qe) t[o++] = s[q++]; } std::swap(s, t); } if (s != a) std::memcpy(static_cast<void*>(a), s, size_t(n) * 8);
}
static Value sort(Value v, Value f) {
  const List l(v); const uint32_t n = l.n(); if (n < 2) return v; Arr* t = array(n); Arr* u = array(n); uint32_t m = 0, und = 0, gaps = 0; for (uint32_t i = 0; i < n; i++) { if (l.hole(i)) { gaps++; continue; } const Value x = l.at(i); if (x.undef()) und++; else t->a[m++] = x; } t->n = m; for (uint32_t i = 0; i < m; i++) u->a[i] = undefined; u->n = m;
  if (f.is(Kind::Fn)) sorting(t->a, u->a, m, [&](Value a, Value b) { const Value q[] = {a, b}; return num(call(f, undefined, q, 2)) < 0; }); else if (l.w) sorting(t->a, u->a, m, [](Value a, Value b) { return a.d() < b.d(); });
  else { bool words = true; for (uint32_t i = 0; i < m; i++) words &= t->a[i].str(); if (words) sorting(t->a, u->a, m, [](Value a, Value b) { return order(a.s(), b.s()) < 0; }); else { Arr* k = array(m); for (uint32_t i = 0; i < m; i++) { const Value p[] = {toStr(t->a[i]), t->a[i]}; k->push(array(p, 2)); } sorting(k->a, u->a, m, [](Value a, Value b) { return order(static_cast<Arr*>(a.o())->a[0].s(), static_cast<Arr*>(b.o())->a[0].s()) < 0; }); for (uint32_t i = 0; i < m; i++) t->a[i] = static_cast<Arr*>(k->a[i].o())->a[1]; keep(k); } }
  keep(u); if (l.w) { for (uint32_t i = 0; i < n; i++) l.w->put(i, t->a[i].d()); } else { l.a->resize(n); for (uint32_t i = 0; i < m; i++) l.a->a[i] = t->a[i]; for (uint32_t i = 0; i < und; i++) l.a->a[m + i] = undefined; for (uint32_t i = 0; i < gaps; i++) l.a->a[m + und + i] = HOLE; } keep(t); return v;
}
static void flatten(Arr* to, Value v, double deep) { const List l(v); for (uint32_t i = 0; i < l.n(); i++) { if (l.hole(i)) continue; const Value x = l.at(i); if (deep >= 1 && x.is(Kind::Arr)) flatten(to, x, deep - 1); else to->push(x); } }

static void both(Obj* p) {      // what Array and the rows of numbers have in common
  def(p, "forEach", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "forEach"); const uint32_t n = l.n(); for (uint32_t i = 0; i < n; i++) if (!l.hole(i)) ask(c, l.at(i), i); return undefined; });
  def(p, "map", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "map"); const uint32_t n = l.n(); const Value r = like(l, n); if (l.w) { View* w = static_cast<View*>(r.o()); for (uint32_t i = 0; i < n; i++) w->put(i, num(ask(c, l.at(i), i))); } else { Arr* a = static_cast<Arr*>(r.o()); for (uint32_t i = 0; i < n; i++) a->push(l.hole(i) ? HOLE : ask(c, l.at(i), i)); } return r; });
  def(p, "filter", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "filter"); const uint32_t n = l.n(); Arr* a = array(); for (uint32_t i = 0; i < n; i++) if (!l.hole(i)) { const Value x = l.at(i); if (truthy(ask(c, x, i))) a->push(x); } if (l.a) return a; View* w = view(l.w->t, a->n); for (uint32_t i = 0; i < a->n; i++) w->put(i, a->a[i].d()); keep(a); return w; });
  def(p, "some", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "some"); const uint32_t n = l.n(); for (uint32_t i = 0; i < n; i++) if (!l.hole(i) && truthy(ask(c, l.at(i), i))) return true; return false; });
  def(p, "every", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "every"); const uint32_t n = l.n(); for (uint32_t i = 0; i < n; i++) if (!l.hole(i) && !truthy(ask(c, l.at(i), i))) return false; return true; });
  def(p, "find", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "find"); const uint32_t n = l.n(); for (uint32_t i = 0; i < n; i++) { const Value x = l.at(i); if (truthy(ask(c, x, i))) return x; } return undefined; });
  def(p, "findIndex", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "findIndex"); const uint32_t n = l.n(); for (uint32_t i = 0; i < n; i++) if (truthy(ask(c, l.at(i), i))) return i; return -1; });
  def(p, "findLast", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "findLast"); for (uint32_t i = l.n(); i--;) { const Value x = l.at(i); if (truthy(ask(c, x, i))) return x; } return undefined; });
  def(p, "findLastIndex", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "findLastIndex"); for (uint32_t i = l.n(); i--;) if (truthy(ask(c, l.at(i), i))) return i; return -1; });
  def(p, "reduce", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "reduce"); const uint32_t n = l.n(); uint32_t i = 0; Value r; if (c.n > 1) r = c[1]; else { while (i < n && l.hole(i)) i++; if (i >= n) fail("TypeError", "reduce of an empty list without a beginning"); r = l.at(i++); } for (; i < n; i++) if (!l.hole(i)) { const Value q[] = {r, l.at(i), i, c.self}; r = call(c[0], undefined, q, 4); } return r; });
  def(p, "reduceRight", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "reduceRight"); uint32_t i = l.n(); Value r; if (c.n > 1) r = c[1]; else { if (!i) fail("TypeError", "reduce of an empty list without a beginning"); r = l.at(--i); } while (i--) if (!l.hole(i)) { const Value q[] = {r, l.at(i), i, c.self}; r = call(c[0], undefined, q, 4); } return r; });
  def(p, "indexOf", 1, [](const Call& c) -> Value { const List l(c); const uint32_t n = l.n(); for (uint32_t i = from(c[1], n, 0); i < n; i++) if (!l.hole(i) && equal(l.at(i), c[0])) return i; return -1; });
  def(p, "lastIndexOf", 1, [](const Call& c) -> Value { const List l(c); for (uint32_t i = l.n(); i--;) if (!l.hole(i) && equal(l.at(i), c[0])) return i; return -1; });
  def(p, "includes", 1, [](const Call& c) -> Value { const List l(c); const uint32_t n = l.n(); for (uint32_t i = from(c[1], n, 0); i < n; i++) if (zeroSame(l.at(i), c[0])) return true; return false; });
  def(p, "join", 1, [](const Call& c) -> Value { return joined(c.self, c[0].undef() ? letter(',') : toStr(c[0])); });
  def(p, "toString", 0, [](const Call& c) -> Value { return joined(c.self, letter(',')); });
  def(p, "at", 1, [](const Call& c) -> Value { const List l(c); double d = std::trunc(num(c[0])); if (d != d) d = 0; if (d < 0) d += l.n(); return d >= 0 && d < l.n() ? l.at(static_cast<uint32_t>(d)) : undefined; });
  def(p, "slice", 2, [](const Call& c) -> Value { const List l(c); const uint32_t n = l.n(), a = from(c[0], n, 0), b = from(c[1], n, n), k = b > a ? b - a : 0; if (l.a) return array(l.a->a + a, k); View* w = view(l.w->t, k); const size_t e = l.w->n ? w->from->n / std::max(1u, k) : 0; if (k) std::memcpy(w->p, l.w->p + a * e, k * e); return w; });
  def(p, "fill", 1, [](const Call& c) -> Value { const List l(c); const uint32_t n = l.n(), a = from(c[1], n, 0), b = from(c[2], n, n); if (l.a) { changing(l.a); told(c[0]); for (uint32_t i = a; i < b; i++) l.a->a[i] = c[0]; } else { const double v = num(c[0]); if (l.w->t == Num::F32) std::fill(l.w->as<float>() + a, l.w->as<float>() + std::max(a, b), static_cast<float>(v)); else for (uint32_t i = a; i < b; i++) l.w->put(i, v); } return c.self; });
  def(p, "reverse", 0, [](const Call& c) -> Value { const List l(c); const uint32_t n = l.n(); if (l.a) { changing(l.a); std::reverse(l.a->a, l.a->a + n); } else for (uint32_t i = 0; i < n / 2; i++) { const double x = l.w->at(i); l.w->put(i, l.w->at(n - 1 - i)); l.w->put(n - 1 - i, x); } return c.self; });
  def(p, "sort", 1, [](const Call& c) -> Value { return sort(c.self, c[0]); });
  def(p, "copyWithin", 2, [](const Call& c) -> Value { const List l(c); const uint32_t n = l.n(), t = from(c[0], n, 0), a = from(c[1], n, 0), b = from(c[2], n, n); const uint32_t k = b > a ? std::min(b - a, n - t) : 0; if (l.a) std::memmove(static_cast<void*>(l.a->a + t), l.a->a + a, size_t(k) * 8); else { static constexpr uint32_t W[] = {1, 1, 1, 2, 2, 4, 4, 4, 8}; const size_t e = W[static_cast<int>(l.w->t)]; std::memmove(l.w->p + t * e, l.w->p + a * e, k * e); } return c.self; });
  def(p, "with", 2, [](const Call& c) -> Value { const List l(c); double d = std::trunc(num(c[0])); if (d < 0) d += l.n(); if (!(d >= 0 && d < l.n())) fail("RangeError", "with: outside"); const uint32_t n = l.n(); const Value r = like(l, n); for (uint32_t i = 0; i < n; i++) put(r, i, i == d ? c[1] : l.at(i)); return r; });
  def(p, "keys", 0, [](const Call& c) -> Value { return walker(c.self, 0); }); def(p, "values", 0, [](const Call& c) -> Value { return walker(c.self, 1); }); def(p, "@@iterator", 0, [](const Call& c) -> Value { return walker(c.self, 1); }); def(p, "entries", 0, [](const Call& c) -> Value { return walker(c.self, 2); });
}

static Table* tab(const Call& c, Kind k) { if (!c.self.is(k)) fail("TypeError", "not a map or set of the right kind"); return static_cast<Table*>(c.self.o()); }
template <Kind K> static void tables(Obj* p) {
  def(p, "has", 1, [](const Call& c) -> Value { return tab(c, K)->has(c[0]); }); def(p, "delete", 1, [](const Call& c) -> Value { return tab(c, K)->erase(c[0]); });
  if constexpr (K != Kind::Weak) { def(p, "clear", 0, [](const Call& c) -> Value { tab(c, K)->clear(); return undefined; }); def(p, "keys", 0, [](const Call& c) -> Value { return walker(c.self, 0); }); def(p, "values", 0, [](const Call& c) -> Value { return walker(c.self, 1); }); def(p, "entries", 0, [](const Call& c) -> Value { return walker(c.self, 2); }); def(p, "@@iterator", 0, [](const Call& c) -> Value { return walker(c.self, K == Kind::Map ? 2 : 1); });
    def(p, "forEach", 1, [](const Call& c) -> Value { Table* t = tab(c, K); needFn(c, "forEach"); struct W { Table* t; explicit W(Table* q) : t(q) { t->walkers++; } ~W() { t->walkers--; } } w(t); for (size_t i = 0; i < t->l.size(); i++) { const Table::E e = t->l[i]; if (e.k.hole()) continue; const Value q[] = {K == Kind::Set ? e.k : e.v, e.k, c.self}; call(c[0], c[1], q, 3); } return undefined; }); }
}
template <Kind K, bool SET> static Value makeTable(const Call& c) { Table* t = table(K); if (SET && K == Kind::Weak) t->proto = P.weakset; if (!c[0].none()) for (Walk w(c[0]); w.next();) { if (SET) t->set(w.now(), undefined); else t->set(element(w.now(), 0.0), element(w.now(), 1.0)); } return t; }
static Fn* builder(const char* called, int takes, Code c, Obj* proto) { Fn* f = function(c, called, takes, {}, 3); f->put(name("prototype"), proto, HIDDEN); proto->put(name("constructor"), f, HIDDEN); P.world->put(name(called), f); return f; }

template <Num T> static Value makeView(const Call& c) {
  const Value v = c[0]; if (!v.obj()) return view(T, static_cast<uint32_t>(std::max(0.0, v.undef() ? 0 : num(v)))); if (v.is(Kind::Bytes)) { static constexpr uint32_t W[] = {1, 1, 1, 2, 2, 4, 4, 4, 8}; Bytes* b = static_cast<Bytes*>(v.o()); const uint32_t off = c[1].undef() ? 0 : u32(num(c[1])); return view(T, b, off, c[2].undef() ? static_cast<uint32_t>((b->n - std::min<size_t>(b->n, off)) / W[static_cast<int>(T)]) : u32(num(c[2]))); }
  if (v.is(Kind::View) && static_cast<View*>(v.o())->t == T) { View* o = static_cast<View*>(v.o()); View* w = view(T, o->n); std::memcpy(w->p, o->p, w->from->n); return w; } if (v.is(Kind::Arr) || v.is(Kind::View)) { const List l(v); const uint32_t n = l.n(); View* w = view(T, n); for (uint32_t i = 0; i < n; i++) w->put(i, num(l.at(i))); return w; }
  static const Name LEN = name("length"); if (thing<Walker>(v) || v.is(Kind::Set) || v.is(Kind::Gen)) { Arr* a = array(); spread(a, v); View* w = view(T, a->n); for (uint32_t i = 0; i < a->n; i++) w->put(i, num(a->at(i))); keep(a); return w; } const uint32_t n = u32(num(v.o()->get(LEN))); View* w = view(T, n); for (uint32_t i = 0; i < n; i++) w->put(i, num(element(v, static_cast<double>(i)))); return w;
}
static Value arrayFrom(const Call& c) {
  const Value v = c[0], f = c[1]; if (v.none()) fail("TypeError", "Array.from of nothing"); Arr* a = array(); static const Name LEN = name("length"), IT = name("@@iterator"); const bool like = v.obj() && !v.is(Kind::Arr) && !v.is(Kind::View) && !v.is(Kind::Map) && !v.is(Kind::Set) && !v.is(Kind::Gen) && !thing<Walker>(v) && v.o()->get(IT).undef();
  if (like) { const uint32_t n = u32(num(v.o()->get(LEN))); a->reserve(n); const bool empty = v.o()->shape->slots.size() == 1; for (uint32_t i = 0; i < n; i++) { const Value x = empty ? undefined : element(v, static_cast<double>(i)); if (f.undef()) a->push(x); else { const Value q[] = {x, i}; a->push(call(f, undefined, q, 2)); } } return a; } if (v.num() || v.boolean()) return a;
  uint32_t i = 0; for (Walk w(v); w.next(); i++) { if (f.undef()) a->push(w.now()); else { const Value q[] = {w.now(), i}; a->push(call(f, undefined, q, 2)); } } return a;
}

void setupLists() {
  Obj* A = P.array; both(A);
  def(A, "push", 1, [](const Call& c) -> Value { const List l(c); changing(l.a); for (uint32_t i = 0; i < c.n; i++) l.a->push(c.a[i]); return l.a->n; });
  def(A, "pop", 0, [](const Call& c) -> Value { const List l(c); changing(l.a); if (!l.a->n) return undefined; const Value v = l.a->at(l.a->n - 1); l.a->n--; return v; });
  def(A, "shift", 0, [](const Call& c) -> Value { const List l(c); changing(l.a); if (!l.a->n) return undefined; const Value v = l.a->at(0); std::memmove(static_cast<void*>(l.a->a), l.a->a + 1, size_t(--l.a->n) * 8); return v; });
  def(A, "unshift", 1, [](const Call& c) -> Value { const List l(c); Arr* a = l.a; changing(a); const uint32_t n = a->n; a->resize(n + c.n); std::memmove(static_cast<void*>(a->a + c.n), a->a, size_t(n) * 8); for (uint32_t i = 0; i < c.n; i++) { told(c.a[i]); a->a[i] = c.a[i]; } return a->n; });
  def(A, "splice", 2, [](const Call& c) -> Value { const List l(c); Arr* a = l.a; changing(a); const uint32_t n = a->n, s = from(c[0], n, 0), k = c.n < 1 ? 0 : c.n < 2 ? n - s : static_cast<uint32_t>(std::min<double>(std::max(0.0, num(c[1]) == num(c[1]) ? std::trunc(num(c[1])) : 0), n - s)), m = c.n > 2 ? c.n - 2 : 0; Arr* r = array(a->a + s, k); if (m > k) a->resize(n + m - k); std::memmove(static_cast<void*>(a->a + s + m), a->a + s + k, size_t(n - s - k) * 8); a->n = n + m - k; for (uint32_t i = 0; i < m; i++) { told(c.a[2 + i]); a->a[s + i] = c.a[2 + i]; } return r; });
  def(A, "concat", 1, [](const Call& c) -> Value { Arr* r = array(); const List l(c); r->reserve(l.n()); for (uint32_t i = 0; i < l.n(); i++) r->push(l.hole(i) ? HOLE : l.at(i)); for (uint32_t i = 0; i < c.n; i++) { if (c.a[i].is(Kind::Arr)) { Arr* q = static_cast<Arr*>(c.a[i].o()); for (uint32_t k = 0; k < q->n; k++) r->push(q->a[k]); } else r->push(c.a[i]); } return r; });
  def(A, "flat", 0, [](const Call& c) -> Value { Arr* r = array(); flatten(r, c.self, c[0].undef() ? 1 : num(c[0])); return r; });
  def(A, "flatMap", 1, [](const Call& c) -> Value { const List l(c); needFn(c, "flatMap"); Arr* r = array(); const uint32_t n = l.n(); for (uint32_t i = 0; i < n; i++) { if (l.hole(i)) continue; const Value x = ask(c, l.at(i), i); if (x.is(Kind::Arr)) flatten(r, x, 0); else r->push(x); } return r; });
  Fn* f = builder("Array", 1, [](const Call& c) -> Value { if (c.n == 1 && c.a[0].num()) { const double d = c.a[0].d(); if (!(d >= 0 && d < 4294967296.0 && d == std::floor(d))) fail("RangeError", "Invalid array length"); Arr* a = array(); a->resize(static_cast<uint32_t>(d)); return a; } return array(c.a, c.n); }, A);
  def(f, "isArray", 1, [](const Call& c) -> Value { return c[0].is(Kind::Arr); }); def(f, "of", 0, [](const Call& c) -> Value { return array(c.a, c.n); }); def(f, "from", 1, arrayFrom);

  static constexpr const char* L[] = {"Int8Array", "Uint8Array", "Uint8ClampedArray", "Int16Array", "Uint16Array", "Int32Array", "Uint32Array", "Float32Array", "Float64Array"}; static constexpr Code M[] = {makeView<Num::I8>, makeView<Num::U8>, makeView<Num::C8>, makeView<Num::I16>, makeView<Num::U16>, makeView<Num::I32>, makeView<Num::U32>, makeView<Num::F32>, makeView<Num::F64>}; static constexpr int B[] = {1, 1, 1, 2, 2, 4, 4, 4, 8};
  for (int i = 0; i < 9; i++) {
    Obj* p = P.view[i]; both(p); Fn* k = builder(L[i], 3, M[i], p); k->put(name("BYTES_PER_ELEMENT"), B[i], HIDDEN); p->put(name("BYTES_PER_ELEMENT"), B[i], HIDDEN);
    def(k, "from", 1, [](const Call& c) -> Value { const Value a = arrayFrom(c); return construct(c.self, &a, 1); }); def(k, "of", 0, [](const Call& c) -> Value { const Value a = array(c.a, c.n); return construct(c.self, &a, 1); });
    def(p, "set", 1, [](const Call& c) -> Value { const List l(c); const List o(c[0]); const uint32_t at = c[1].undef() ? 0 : u32(num(c[1])), n = o.n(); if (size_t(at) + n > l.w->n) fail("RangeError", "offset is out of bounds"); if (o.w && o.w->t == l.w->t) { static constexpr uint32_t W[] = {1, 1, 1, 2, 2, 4, 4, 4, 8}; const size_t e = W[static_cast<int>(o.w->t)]; std::memmove(l.w->p + at * e, o.w->p, n * e); } else for (uint32_t i = 0; i < n; i++) l.w->put(at + i, num(o.at(i))); return undefined; });
    def(p, "subarray", 2, [](const Call& c) -> Value { const List l(c); const uint32_t n = l.n(), a = from(c[0], n, 0), b = from(c[1], n, n); static constexpr uint32_t W[] = {1, 1, 1, 2, 2, 4, 4, 4, 8}; return view(l.w->t, l.w->from, l.w->off + a * W[static_cast<int>(l.w->t)], b > a ? b - a : 0); });
  }
  Fn* b = builder("ArrayBuffer", 1, [](const Call& c) -> Value { return bytes(static_cast<size_t>(num(c[0]))); }, P.buffer); def(b, "isView", 1, [](const Call& c) -> Value { return c[0].is(Kind::View); });
  def(P.buffer, "slice", 2, [](const Call& c) -> Value { Bytes* q = static_cast<Bytes*>(c.self.o()); const uint32_t n = static_cast<uint32_t>(q->n), s = from(c[0], n, 0), e = from(c[1], n, n); Bytes* r = bytes(e > s ? e - s : 0); if (r->n) std::memcpy(r->p, q->p + s, r->n); return r; });

  tables<Kind::Map>(P.map); def(P.map, "get", 1, [](const Call& c) -> Value { return tab(c, Kind::Map)->get(c[0]); }); def(P.map, "set", 2, [](const Call& c) -> Value { tab(c, Kind::Map)->set(c[0], c[1]); return c.self; });
  tables<Kind::Set>(P.set); def(P.set, "add", 1, [](const Call& c) -> Value { tab(c, Kind::Set)->set(c[0], undefined); return c.self; });
  tables<Kind::Weak>(P.weakmap); def(P.weakmap, "get", 1, [](const Call& c) -> Value { return tab(c, Kind::Weak)->get(c[0]); }); def(P.weakmap, "set", 2, [](const Call& c) -> Value { if (!c[0].obj()) fail("TypeError", "WeakMap key"); tab(c, Kind::Weak)->set(c[0], c[1]); return c.self; });
  tables<Kind::Weak>(P.weakset); def(P.weakset, "add", 1, [](const Call& c) -> Value { if (!c[0].obj()) fail("TypeError", "WeakSet value"); tab(c, Kind::Weak)->set(c[0], undefined); return c.self; });
  builder("Map", 0, makeTable<Kind::Map, false>, P.map); builder("Set", 0, makeTable<Kind::Set, true>, P.set); builder("WeakMap", 0, makeTable<Kind::Weak, false>, P.weakmap); builder("WeakSet", 0, makeTable<Kind::Weak, true>, P.weakset);
  // generators and the walkers of maps and lists answer to the same names
  def(P.gen, "next", 1, [](const Call& c) -> Value { if (c.self.is(Kind::Gen)) return step(static_cast<Gen*>(c.self.o()), c[0]); if (Walker* w = thing<Walker>(c.self)) { static Shape* const S = Shape::of({"value", "done"}); Value v; const bool more = w->step(&v); const Value l[] = {more ? v : undefined, !more}; return object(S, l, 2); } fail("TypeError", "next of something else"); });
  def(P.gen, "return", 1, [](const Call& c) -> Value { return c.self.is(Kind::Gen) ? step(static_cast<Gen*>(c.self.o()), c[0], 2) : undefined; }); def(P.gen, "throw", 1, [](const Call& c) -> Value { return c.self.is(Kind::Gen) ? step(static_cast<Gen*>(c.self.o()), c[0], 1) : undefined; }); def(P.gen, "@@iterator", 0, [](const Call& c) -> Value { return c.self; });
}
}  // namespace rt
