#include "lab.hpp"

// Intent: partial_sort, partial_sort_copy and nth_element
// History / older approach: These algorithms predate modern C++.
// Rationale / advantages: Select top K or an order statistic without fully sorting.
// Pitfall / trade-off: nth_element does not sort either partition.
// Debugger exercise: Inspect median and sorted prefix.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_partial_sort() {
    std::vector<int> a{5, 1, 4, 2, 3}, b = a, out(2);
    std::partial_sort(a.begin(), a.begin() + 2, a.end());
    std::partial_sort_copy(b.begin(), b.end(), out.begin(), out.end());
    std::nth_element(b.begin(), b.begin() + 2, b.end());
    lab::check(a[0] == 1 && a[1] == 2 && out[1] == 2 && b[2] == 3, "selection");
}
#else
void ref_algorithms_partial_sort() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
