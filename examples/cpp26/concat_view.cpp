#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <array>
#include <ranges>
#include <vector>

// Intent: std::views::concat
// Before: Concatenating ranges usually copied to a vector or needed a custom range.
// Rationale / advantages: Concat lazily traverses compatible ranges in order, preserving
// references when possible. Sources must remain alive.
// Debugger exercise / caveat: Inspect sequence and change a source element before iterating.
#if defined(__cpp_lib_ranges_concat)
void cpp26_concat_view() {
    std::array a{1,2},b{3,4};
    auto joined=std::views::concat(a,b);
    std::vector<int> out;
    for(int n:joined)out.push_back(n);
    lab::check(out==std::vector{1,2,3,4},"concat view");
}
#else
void cpp26_concat_view() { lab::skip("Requires defined(__cpp_lib_ranges_concat)"); }
#endif

#else
void cpp26_concat_view() { lab::skip("Select C++23 or later mode"); }
#endif
