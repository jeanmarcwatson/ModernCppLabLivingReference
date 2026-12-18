#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <cmath>

// Intent: C++23 constexpr cmath and cstdlib subset
// Before: Functions such as abs and floor were not generally constexpr in older modes.
// Rationale / advantages: Common math can be checked at translation time; C++26 extends the set
// further. Microsoft 14.52 requires /Zc:cmath for this support.
// Debugger exercise / caveat: Change the input and observe static_assert; inspect runtime result.
#if defined(__cpp_lib_constexpr_cmath) && __cpp_lib_constexpr_cmath >= 202202L
void cpp23_constexpr_math() {
    constexpr double rounded=std::floor(4.75);
    static_assert(rounded==4.0);
    lab::check(rounded==4.0,"constexpr floor");
}
#else
void cpp23_constexpr_math() { lab::skip("Requires defined(__cpp_lib_constexpr_cmath) && __cpp_lib_constexpr_cmath >= 202202L"); }
#endif

#else
void cpp23_constexpr_math() { lab::skip("Select C++23 or later mode"); }
#endif
