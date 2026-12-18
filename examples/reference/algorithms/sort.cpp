#include "lab.hpp"

// Intent: sort, stable_sort and is_sorted
// History / older approach: sort/stable_sort predate C++11; is_sorted arrived in C++11.
// Rationale / advantages: Sort with a strict weak ordering; stable_sort preserves equivalent
// relative order.
// Pitfall / trade-off: Never use <= as a sort comparator.
// Debugger exercise: Inspect order of equal keys after stable_sort.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>
#include <utility>

void ref_algorithms_sort() {
    std::vector<int> a{3, 1, 2};
    std::sort(a.begin(), a.end());
    std::vector<std::pair<int, int>> b{{2, 1}, {1, 2}, {2, 3}};
    std::stable_sort(b.begin(), b.end(),
                     [](const std::pair<int, int>& x, const std::pair<int, int>& y) {
                         return x.first < y.first;
                     });
    lab::check(std::is_sorted(a.begin(), a.end()) && b[1].second == 1 && b[2].second == 3,
               "stable order");
}
#else
void ref_algorithms_sort() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
