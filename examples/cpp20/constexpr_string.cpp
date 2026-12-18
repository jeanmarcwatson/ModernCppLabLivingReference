#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <string>

// Intent: constexpr std::string and std::vector
// Before: Library containers were mostly runtime-only; compile-time processing required arrays and
// custom code.
// Rationale / advantages: Transient allocations can participate in constant evaluation if released
// before it ends; dynamically allocated buffers cannot generally escape as constexpr objects.
// Debugger exercise / caveat: Inspect runtime result; change the input string and rebuild.
void cpp20_constexpr_string() {
    constexpr auto length=[] {std::string s="sensor";s+="42";return s.size();}();
    static_assert(length==8);
    lab::check(length==8,"constexpr string");
}

#else
void cpp20_constexpr_string() { lab::skip("Select C++20 or later mode"); }
#endif
