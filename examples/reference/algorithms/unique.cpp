#include "lab.hpp"

// Intent: unique and unique_copy
// History / older approach: unique predates C++11.
// Rationale / advantages: Collapse adjacent equal elements; sort first if global deduplication is
// wanted.
// Pitfall / trade-off: The algorithm does not shrink the original container.
// Debugger exercise: Inspect logical end and deduplicated output.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>
#include <iterator>

void ref_algorithms_unique() {
    std::vector<int> a{1, 1, 2, 2, 1}, b;
    std::unique_copy(a.begin(), a.end(), std::back_inserter(b));
    a.erase(std::unique(a.begin(), a.end()), a.end());
    lab::check(a == b && a == std::vector<int>({1, 2, 1}), "adjacent duplicates");
}
#else
void ref_algorithms_unique() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
