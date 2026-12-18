#include "lab.hpp"

// Intent: Formatting ranges, pairs and tuples
// Before / evolution: C++20 format handled many scalar types but custom iteration was needed for
// standard ranges.
// Rationale / advantages: C++23 range formatters provide standardized presentation of collections
// and tuple-like objects. This is diagnostic formatting, not serialization.
// Debugger exercise: Inspect formatted range and tuple; change element types.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_format_ranges))
#include <format>
#include <vector>
#include <tuple>
#include <string>

void cpp23_range_formatting() {
    std::vector<int> v{1,2,3};
    auto a=std::format("{}",v);
    auto b=std::format("{}",std::tuple{4,5});
    lab::check(a=="[1, 2, 3]" && b=="(4, 5)","range formatting");
}
#else
void cpp23_range_formatting() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_format_ranges))"); }
#endif
