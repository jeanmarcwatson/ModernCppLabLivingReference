#include "lab.hpp"

// Intent: reverse, rotate and rotate_copy
// History / older approach: Reordering algorithms predate C++11.
// Rationale / advantages: Operate directly on ranges with well-defined permutation semantics.
// Pitfall / trade-off: rotate moves the middle to the front, not the end; respect iterator
// requirements.
// Debugger exercise: Inspect rotated vector before reversal.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_reorder() {
    std::vector<int> v{1, 2, 3, 4}, out(4);
    std::rotate(v.begin(), v.begin() + 1, v.end());
    std::rotate_copy(v.begin(), v.begin() + 3, v.end(), out.begin());
    std::reverse(v.begin(), v.end());
    lab::check(out == std::vector<int>({1, 2, 3, 4}) && v == std::vector<int>({1, 4, 3, 2}),
               "permutations");
}
#else
void ref_algorithms_reorder() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
