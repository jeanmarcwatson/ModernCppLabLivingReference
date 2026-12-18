#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <array>
#include <algorithm>

// Intent: Compile-time stable sorting
// Before: std::stable_sort was a runtime-only algorithm.
// Rationale / advantages: Constant evaluation can precompute ordered tables while preserving the
// relative order of equal keys.
// Debugger exercise / caveat: Inspect sorted; runtime debugger cannot step into static_assert
// evaluation.
#if defined(__cpp_lib_constexpr_algorithms) && __cpp_lib_constexpr_algorithms >= 202306L
void cpp26_constexpr_stable_sort() {
    constexpr auto sorted=[] {std::array a{3,1,2};std::stable_sort(a.begin(),a.end());return a;}();
    static_assert(sorted==std::array{1,2,3});
    lab::check(sorted[0]==1,"constexpr sort");
}
#else
void cpp26_constexpr_stable_sort() { lab::skip("Requires defined(__cpp_lib_constexpr_algorithms) && __cpp_lib_constexpr_algorithms >= 202306L"); }
#endif

#else
void cpp26_constexpr_stable_sort() { lab::skip("Select C++23 or later mode"); }
#endif
