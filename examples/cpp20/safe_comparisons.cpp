#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <vector>
#include <algorithm>
#include <utility>

// Intent: Before/after: iterator algorithms and signed comparisons
// Before: C++17 used iterator pairs, explicit key lambdas and manual sign-aware comparisons.
// Rationale / advantages: C++20 ranges and cmp_less simplify both tasks without claiming an
// automatic performance improvement.
// Debugger exercise / caveat: Compare legacy and modern result vectors; step through both sorts.
void cpp20_safe_comparisons() {
    std::vector<int> legacy{3,1,2};
    auto modern=legacy;
    std::sort(legacy.begin(),legacy.end()); // C++17
    std::ranges::sort(modern); // C++20
    bool old=(-1<0) || (static_cast<unsigned>(-1)<1u); // manual sign check for this case
    bool now=std::cmp_less(-1,1u);
    lab::check(legacy==modern && old==now,"before and after");
}

#else
void cpp20_safe_comparisons() { lab::skip("Select C++20 or later mode"); }
#endif
