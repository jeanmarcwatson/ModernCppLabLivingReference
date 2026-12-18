#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <string_view>
#include <type_traits>

// Intent: char8_t and UTF-8 literals
// Before: UTF-8 literals had char element type, making encoding intent less explicit.
// Rationale / advantages: A distinct UTF-8 code-unit type clarifies overloads and encoding
// contracts. A code unit is not necessarily a character.
// Debugger exercise / caveat: Inspect code_units and bytes for the two-byte accented character.
void cpp20_char8() {
    std::u8string_view text=u8"\u00E9";
    auto code_units=text.size();
    static_assert(std::is_same_v<decltype(text)::value_type,char8_t>);
    lab::check(code_units==2,"UTF-8 code units");
}

#else
void cpp20_char8() { lab::skip("Select C++20 or later mode"); }
#endif
