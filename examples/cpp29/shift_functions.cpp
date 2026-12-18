#include "lab.hpp"

// Intent: Draft C++29: std::shl and std::shr
// Before / evolution: Built-in shifts require counts in range; negative or oversized shifts are a
// source of undefined behavior.
// Rationale / advantages: Named shift functions define a broader set of inputs and express the
// direction explicitly. P3793R2; this demonstration checks ordinary positive shifts.
// Debugger exercise: Inspect results; consult current wording before experimenting with signed or
// oversized counts.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_bitops) && __cpp_lib_bitops >= 202606L)
#include <bit>
#include <cstdint>

void cpp29_shift_functions() {
    std::uint32_t x=3;
    auto left=std::shl(x,2);
    auto right=std::shr(left,2);
    lab::check(left==12 && right==3,"named shifts");
}
#else
void cpp29_shift_functions() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_bitops) && __cpp_lib_bitops >= 202606L)"); }
#endif
