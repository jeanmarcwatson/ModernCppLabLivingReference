#include "lab.hpp"

// Intent: Remove/erase, remove_if and erase_if migration
// History / older approach: remove rearranges the retained prefix but cannot resize a container.
// Rationale / advantages: C++20 std::erase_if combines removal with container-specific erasure.
// Pitfall / trade-off: Do not use the unspecified tail after remove; erase it.
// Debugger exercise: Watch vector size before and after erase.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_erase_remove() {
    std::vector<int> v{1, 2, 3, 4};
    auto e = std::remove_if(v.begin(), v.end(), [](int n) { return n % 2 == 0; });
    lab::check(v.size() == 4 && e - v.begin() == 2, "logical end");
    v.erase(e, v.end());
    lab::check(v == std::vector<int>({1, 3}), "physical erase");
}
#else
void ref_algorithms_erase_remove() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
