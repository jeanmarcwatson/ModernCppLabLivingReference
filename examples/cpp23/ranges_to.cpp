#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <ranges>
#include <vector>

// Intent: std::ranges::to: materializing a range
// Before: Manual insertion loops or iterator constructors were needed, especially for non-common
// ranges.
// Rationale / advantages: A standard conversion makes the materialization boundary explicit. It
// can allocate; the source view itself may be lazy.
// Debugger exercise / caveat: Inspect pipeline and result, then modify the source.
#if defined(__cpp_lib_ranges_to_container) && __cpp_lib_ranges_to_container >= 202202L
void cpp23_ranges_to() {
    std::vector<int> source{1,2,3,4};
    auto result=source | std::views::filter([](int n){return n%2==0;}) | std::ranges::to<std::vector<int>>();
    lab::check(result==std::vector{2,4},"materialize range");
}
#else
void cpp23_ranges_to() { lab::skip("Requires defined(__cpp_lib_ranges_to_container) && __cpp_lib_ranges_to_container >= 202202L"); }
#endif

#else
void cpp23_ranges_to() { lab::skip("Select C++23 or later mode"); }
#endif
