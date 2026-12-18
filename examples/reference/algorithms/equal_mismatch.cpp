#include "lab.hpp"

// Intent: equal, mismatch and lexicographical_compare
// History / older approach: These sequence comparisons predate C++11.
// Rationale / advantages: Compare order and locate first differing element without manual loops.
// Pitfall / trade-off: Three-iterator equal/mismatch need a sufficiently long second range; C++14
// adds bounded overloads.
// Debugger exercise: Inspect mismatch pair.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_equal_mismatch() {
    std::vector<int> a{1, 2, 3}, b{1, 4, 3};
    auto m = std::mismatch(a.begin(), a.end(), b.begin());
    lab::check(!std::equal(a.begin(), a.end(), b.begin()) && *m.first == 2 && *m.second == 4 &&
                   std::lexicographical_compare(a.begin(), a.end(), b.begin(), b.end()),
               "comparison");
}
#else
void ref_algorithms_equal_mismatch() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
