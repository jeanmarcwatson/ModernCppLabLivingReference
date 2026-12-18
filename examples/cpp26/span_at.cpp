#include "lab.hpp"

// Intent: Checked span access with at()
// Before / evolution: C++20 span::operator[] requires a valid index; it was not a throwing checked
// accessor.
// Rationale / advantages: span::at throws out_of_range for invalid indices, allowing explicit
// bounds checking. It does not fix a dangling span.
// Debugger exercise: Set a breakpoint on the catch block; inspect the valid value.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_span) && __cpp_lib_span >= 202311L)
#include <span>
#include <array>
#include <stdexcept>

void cpp26_span_at() {
    std::array<int,2> a{7,42};
    std::span<int> s=a;
    int n=s.at(1);
    bool caught=false;
    try{(void)s.at(2);}catch(const std::out_of_range&){caught=true;}
    lab::check(n==42 && caught,"checked span access");
}
#else
void cpp26_span_at() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_span) && __cpp_lib_span >= 202311L)"); }
#endif
