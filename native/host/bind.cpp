#include "bind.hpp"
namespace host {
static constinit thread_local Roots* R = nullptr;
void stays(Value v) { if (!R) { R = new Roots; static thread_local Value root; root = hosted(R, nullptr); Heap::here->root(&root); } R->l.push_back(v); }
Value textOf(std::string_view s) { if (s.size() > 24) return utf8(s); struct Kept { std::string s; Value v; }; static thread_local Kept K[128]; uint32_t h = 2166136261u; for (char c : s) h = (h ^ static_cast<uint8_t>(c)) * 16777619u; Kept& k = K[h & 127]; if (k.v.str() && k.s == s) return k.v; const Value v = utf8(s); if (!k.v.str()) Heap::here->root(&k.v); k.s = s; k.v = v; return v; }
Obj* lasting(Obj* above) { Obj* o = child(above); stays(o); return o; }
Obj* kind(const char* n, Obj* above, Code make) { Obj* p = child(above ? above : P.object); static const Name PR = name("prototype"), CO = name("constructor"); Fn* k = function(make ? make : [](const Call& c) -> Value { fail("TypeError", "nobody can make one of these: " + narrow(nameText(c.fn->called))); }, n, 0, {}, 1); k->put(PR, p, HIDDEN); p->put(CO, k, HIDDEN); P.world->put(name(n), k); return p; }
}
