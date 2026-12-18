#include "lab.hpp"

// Intent: Pair access: first/second, tie and structured bindings
// History / older approach: C++11 tie assigns tuple-like results; pair members are older.
// Rationale / advantages: C++17 decomposition gives local names without repeating pair accesses.
// Pitfall / trade-off: auto copies the hidden object; auto& aliases it.
// Debugger exercise: Inspect original pair after modifying copy and reference.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L
#include <tuple>
#include <utility>

void ref_language_binding_evolution() {
    std::pair<int, int> p{1, 2};
    int a = 0, b = 0;
    std::tie(a, b) = p;
    auto [x, y] = p;
    x = 9;
    auto& [rx, ry] = p;
    ry = 7;
    lab::check(a == 1 && b == 2 && x == 9 && y == 2 && rx == 1 && p.second == 7,
               "copy versus alias");
}
#else
void ref_language_binding_evolution() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
