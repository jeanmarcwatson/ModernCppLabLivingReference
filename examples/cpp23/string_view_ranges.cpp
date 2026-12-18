#include "lab.hpp"

// Intent: String_view range construction
// Before / evolution: Older view constructors needed pointer and length or iterators with explicit
// type context.
// Rationale / advantages: A contiguous sized compatible range can initialize a string_view
// explicitly. The source must outlive the view and need not be NUL terminated.
// Debugger exercise: Inspect the range and backing storage. Change a character and observe the
// view.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_string_view) && __cpp_lib_string_view >= 202110L)
#include <string_view>
#include <array>

void cpp23_string_view_ranges() {
    std::array<char,3> a{'a','b','c'};
    std::string_view s(a);
    a[1]='B';
    lab::check(s=="aBc" && s.size()==3,"range string_view");
}
#else
void cpp23_string_view_ranges() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_string_view) && __cpp_lib_string_view >= 202110L)"); }
#endif
