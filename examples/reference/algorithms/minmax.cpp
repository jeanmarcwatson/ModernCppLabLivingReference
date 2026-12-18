#include "lab.hpp"

// Intent: min, max, minmax and element variants
// History / older approach: min/max predate C++11; minmax and minmax_element arrived in C++11.
// Rationale / advantages: Use element variants when the position matters.
// Pitfall / trade-off: Two-argument min/max return references; storing result of temporary
// arguments can dangle.
// Debugger exercise: Inspect min/max iterators and values.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_minmax() {
    std::vector<int> a{3, 1, 4};
    auto mm = std::minmax_element(a.begin(), a.end());
    auto values = std::minmax({3, 1, 4});
    lab::check(*mm.first == 1 && *mm.second == 4 && values.first == 1 && values.second == 4,
               "extrema");
}
#else
void ref_algorithms_minmax() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
