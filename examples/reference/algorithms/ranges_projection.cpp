#include "lab.hpp"

// Intent: Classic comparator versus ranges projection
// History / older approach: Before C++20 comparators manually accessed member keys.
// Rationale / advantages: Projection separates key extraction from comparison and can use member
// pointers.
// Pitfall / trade-off: A projection does not transform stored elements.
// Debugger exercise: Inspect order of rows and result iterator.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L && defined(__cpp_lib_ranges) && __cpp_lib_ranges >= 201911L
#include <algorithm>
#include <vector>
#include <ranges>

void ref_algorithms_ranges_projection() {
    struct Row {
        int key;
    };
    std::vector<Row> a{{3}, {1}, {2}}, b = a;
    std::sort(a.begin(), a.end(), [](Row x, Row y) { return x.key < y.key; });
    std::ranges::sort(b, {}, &Row::key);
    auto it = std::ranges::find(b, 2, &Row::key);
    lab::check(a[0].key == b[0].key && it != b.end() && it->key == 2, "projection");
}
#else
void ref_algorithms_ranges_projection() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
