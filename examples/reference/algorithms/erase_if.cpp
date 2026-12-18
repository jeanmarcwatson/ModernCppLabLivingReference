#include "lab.hpp"

// Intent: Erase-remove versus std::erase_if
// History / older approach: Pre-C++20 vectors used erase(remove_if(...),end()).
// Rationale / advantages: C++20 std::erase_if provides a single operation and removal count.
// Pitfall / trade-off: Iterator invalidation still applies.
// Debugger exercise: Compare old and modern vector results.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L && defined(__cpp_lib_erase_if) && __cpp_lib_erase_if >= 202002L
#include <algorithm>
#include <vector>

void ref_algorithms_erase_if() {
    std::vector<int> a{1, 2, 3, 4}, b = a;
    auto pred = [](int n) { return n % 2 == 0; };
    a.erase(std::remove_if(a.begin(), a.end(), pred), a.end());
    auto count = std::erase_if(b, pred);
    lab::check(a == b && count == 2, "erase equivalence");
}
#else
void ref_algorithms_erase_if() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
