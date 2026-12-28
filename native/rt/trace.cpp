// Where in the game's own JavaScript we are: the return addresses on the stack, looked up in the list of translated functions (written by gen.mjs).
#include "lib.hpp"
#include "trace.hpp"
#include <algorithm>
#include <execinfo.h>
#include <mutex>
namespace rt {
const Places* placeLists = nullptr;
static const std::vector<std::pair<uintptr_t, const char*>>& places() {
  static std::vector<std::pair<uintptr_t, const char*>> all; static std::once_flag once; std::call_once(once, [] { for (const Places* p = placeLists; p && p->l; p++) for (size_t i = 0; i < p->n; i++) all.push_back({reinterpret_cast<uintptr_t>(p->l[i].at), p->l[i].name}); std::sort(all.begin(), all.end(), [](auto& a, auto& b) { return a.first < b.first; }); });
  return all;
}
std::string named(void* const* l, int n, int most) {
  const auto& all = places(); if (all.empty()) return ""; std::string s; const char* was = nullptr; int k = 0;
  for (int i = 0; i < n && k < most; i++) { const uintptr_t at = reinterpret_cast<uintptr_t>(l[i]) - 1; auto q = std::upper_bound(all.begin(), all.end(), at, [](uintptr_t v, auto& a) { return v < a.first; }); if (q == all.begin()) continue; --q; if (!q->second || q->second == was) continue; was = q->second; s += k++ ? " < " : ""; s += was; }
  return s;
}
std::string trace(int most) { void* l[96]; return named(l, backtrace(l, 96), most); }
}
