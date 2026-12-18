#include "lab.hpp"

// Intent: all_of, any_of and none_of
// History / older approach: Manual predicate loops before C++11.
// Rationale / advantages: Name the quantifier; algorithms may short circuit.
// Pitfall / trade-off: All and none are true for an empty range; any is false.
// Debugger exercise: Watch predicate calls and empty-range results.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_predicates() {
    std::vector<int> v{2, 4, 6};
    auto even = [](int x) { return x % 2 == 0; };
    lab::check(std::all_of(v.begin(), v.end(), even) && std::any_of(v.begin(), v.end(), even) &&
                   std::none_of(v.begin(), v.end(), [](int n) { return n < 0; }),
               "quantifiers");
}
#else
void ref_algorithms_predicates() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
