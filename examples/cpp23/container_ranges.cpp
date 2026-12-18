#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <array>
#include <vector>
#include <ranges>

// Intent: Range-aware container construction and insertion
// Before: Iterator-pair constructors and insert calls could not directly consume arbitrary range
// types.
// Rationale / advantages: from_range and append_range accept ranges, expressing ownership transfer
// or copying explicitly.
// Debugger exercise / caveat: Inspect data after each insertion; the source stays alive
// throughout.
#if defined(__cpp_lib_containers_ranges)
void cpp23_container_ranges() {
    std::array initial{1,2};
    std::vector<int> v(std::from_range,initial);
    v.append_range(std::views::iota(3,5));
    lab::check(v==std::vector{1,2,3,4},"container range API");
}
#else
void cpp23_container_ranges() { lab::skip("Requires defined(__cpp_lib_containers_ranges)"); }
#endif

#else
void cpp23_container_ranges() { lab::skip("Select C++23 or later mode"); }
#endif
