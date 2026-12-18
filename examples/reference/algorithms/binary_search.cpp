#include "lab.hpp"

// Intent: lower_bound, upper_bound, equal_range and binary_search
// History / older approach: Binary search algorithms predate C++11.
// Rationale / advantages: Use sorted/partitioned ranges for logarithmic comparisons.
// Pitfall / trade-off: Non-random access iterators may still require linear increments; sort using
// same comparator.
// Debugger exercise: Inspect duplicate range boundaries.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_binary_search() {
    std::vector<int> a{1, 2, 2, 4};
    auto lo = std::lower_bound(a.begin(), a.end(), 2);
    auto hi = std::upper_bound(a.begin(), a.end(), 2);
    auto eq = std::equal_range(a.begin(), a.end(), 2);
    lab::check(hi - lo == 2 && eq.first == lo && eq.second == hi &&
                   std::binary_search(a.begin(), a.end(), 4),
               "binary searches");
}
#else
void ref_algorithms_binary_search() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
