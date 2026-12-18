#include "lab.hpp"

// Intent: Index loop, range-for and std::for_each
// History / older approach: Index and iterator loops plus std::for_each existed before C++11.
// Rationale / advantages: Range-for makes element iteration clear; algorithm expresses an
// operation on a range.
// Pitfall / trade-off: Use references when mutating; do not invalidate iterators while iterating.
// Debugger exercise: Compare vectors after each of three equivalent loops.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <vector>
#include <algorithm>

void ref_language_for_each_evolution() {
    std::vector<int> a{1, 2, 3}, b = a, c = a;
    for (std::size_t i = 0; i < a.size(); ++i)
        a[i] *= 2;
    for (auto& n : b)
        n *= 2;
    std::for_each(c.begin(), c.end(), [](int& n) { n *= 2; });
    lab::check(a == b && b == c, "equivalent loops");
}
#else
void ref_language_for_each_evolution() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
