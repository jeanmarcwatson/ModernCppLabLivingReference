#include "lab.hpp"

// Intent: replace, replace_if, replace_copy and replace_copy_if
// History / older approach: Replacement algorithms predate C++11.
// Rationale / advantages: Replace values in place or copy with replacement, without changing range
// size.
// Pitfall / trade-off: Replacement is not removal; copy destinations need capacity.
// Debugger exercise: Inspect each output vector.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_replace() {
    std::vector<int> v{1, 2, 3}, a(3), b(3);
    std::replace(v.begin(), v.end(), 2, 9);
    std::replace_if(v.begin(), v.end(), [](int n) { return n > 5; }, 2);
    std::replace_copy(v.begin(), v.end(), a.begin(), 2, 8);
    std::replace_copy_if(v.begin(), v.end(), b.begin(), [](int n) { return n < 3; }, 0);
    lab::check(a[1] == 8 && b[0] == 0 && b[2] == 3, "replacement");
}
#else
void ref_algorithms_replace() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
