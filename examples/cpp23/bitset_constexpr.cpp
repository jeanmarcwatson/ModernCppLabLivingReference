#include "lab.hpp"

// Intent: constexpr bitset operations
// Before / evolution: Earlier bitset member functions were mostly unavailable in constant
// expressions.
// Rationale / advantages: Compile-time manipulation enables checked fixed-width masks in constexpr
// tables without custom integer bit operations.
// Debugger exercise: Change the mask and see the compile-time check. Inspect result in the
// debugger.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_constexpr_bitset))
#include <bitset>

void cpp23_bitset_constexpr() {
    constexpr auto mask=[] {std::bitset<8> b(3); b.set(4); return b;}();
    static_assert(mask.count()==3);
    lab::check(mask.test(4),"constexpr bitset");
}
#else
void cpp23_bitset_constexpr() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_constexpr_bitset))"); }
#endif
