#include "lab.hpp"

// Intent: next_permutation and prev_permutation
// History / older approach: Permutation algorithms predate C++11.
// Rationale / advantages: Enumerate lexicographic arrangements deterministically.
// Pitfall / trade-off: The range is changed; false means wraparound, not unchanged.
// Debugger exercise: Inspect successive arrangements.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_permutations() {
    std::vector<int> v{1, 2, 3};
    bool next = std::next_permutation(v.begin(), v.end());
    lab::check(next && v == std::vector<int>({1, 3, 2}), "next");
    bool prev = std::prev_permutation(v.begin(), v.end());
    lab::check(prev && v == std::vector<int>({1, 2, 3}), "previous");
}
#else
void ref_algorithms_permutations() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
