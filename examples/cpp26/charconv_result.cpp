#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <charconv>
#include <string_view>

// Intent: Boolean success test for charconv result
// Before: Callers compared result.ec explicitly to std::errc{}.
// Rationale / advantages: A contextual Boolean test makes success conditions shorter; still check
// ptr if full consumption is required.
// Debugger exercise / caveat: Inspect result.ptr and ec for valid and invalid data.
#if defined(__cpp_lib_to_chars) && __cpp_lib_to_chars >= 202306L
void cpp26_charconv_result() {
    std::string_view input="42";
    int value=0;
    auto result=std::from_chars(input.data(),input.data()+input.size(),value);
    lab::check(static_cast<bool>(result) && result.ptr==input.data()+input.size() && value==42,"charconv success");
}
#else
void cpp26_charconv_result() { lab::skip("Requires defined(__cpp_lib_to_chars) && __cpp_lib_to_chars >= 202306L"); }
#endif

#else
void cpp26_charconv_result() { lab::skip("Select C++23 or later mode"); }
#endif
