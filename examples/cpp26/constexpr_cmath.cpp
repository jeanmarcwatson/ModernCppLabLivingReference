#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <cmath>

// Intent: Extended constexpr mathematical functions
// Before: Many standard math functions could only be evaluated at runtime.
// Rationale / advantages: Precompute math-based constants with the standard library rather than
// bespoke approximations. MSVC may need /Zc:cmath.
// Debugger exercise / caveat: Inspect root and compare with a runtime computation.
#if defined(__cpp_lib_constexpr_cmath) && __cpp_lib_constexpr_cmath >= 202306L
void cpp26_constexpr_cmath() {
    constexpr double root=std::sqrt(81.0);
    static_assert(root==9.0);
    lab::check(root==9.0,"constexpr sqrt");
}
#else
void cpp26_constexpr_cmath() { lab::skip("Requires defined(__cpp_lib_constexpr_cmath) && __cpp_lib_constexpr_cmath >= 202306L"); }
#endif

#else
void cpp26_constexpr_cmath() { lab::skip("Select C++23 or later mode"); }
#endif
