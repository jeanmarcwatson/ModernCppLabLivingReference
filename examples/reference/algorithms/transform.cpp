#include "lab.hpp"

// Intent: Unary and binary transform
// History / older approach: transform predates C++11; lambda expressions simplify callbacks.
// Rationale / advantages: Transform explicitly maps elements to outputs; can combine two ranges.
// Pitfall / trade-off: Destination must be sized or use output iterator; second input must be long
// enough.
// Debugger exercise: Watch intermediate doubled and combined values.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>
#include <functional>

void ref_algorithms_transform() {
    std::vector<int> a{1, 2, 3}, b(3), c(3);
    std::transform(a.begin(), a.end(), b.begin(), [](int n) { return 2 * n; });
    std::transform(a.begin(), a.end(), b.begin(), c.begin(), std::plus<int>{});
    lab::check(c == std::vector<int>({3, 6, 9}), "transform");
}
#else
void ref_algorithms_transform() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
