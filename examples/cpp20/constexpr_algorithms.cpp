#include "lab.hpp"

// Intent: constexpr standard algorithms and std::to_array
// Before / evolution: C++17 standard algorithms often could not be evaluated at compile time.
// Rationale / advantages: C++20 makes many algorithms constexpr so the same implementation can be
// used at runtime and compile time. to_array copies a C array or builds from a brace list.
// Debugger exercise: Inspect sorted values and the static assertion; try adding another element.
#if LAB_LANG >= 202002L && (defined(__cpp_lib_constexpr_algorithms) && defined(__cpp_lib_to_array))
#include <array>
#include <algorithm>

void cpp20_constexpr_algorithms() {
    constexpr auto sorted=[] {auto a=std::to_array({3,1,2}); std::sort(a.begin(),a.end()); return a;}();
    static_assert(sorted[0]==1 && sorted[2]==3);
    lab::check(sorted[1]==2,"constexpr sort");
}
#else
void cpp20_constexpr_algorithms() { lab::skip("Requires LAB_LANG >= 202002L && (defined(__cpp_lib_constexpr_algorithms) && defined(__cpp_lib_to_array))"); }
#endif
