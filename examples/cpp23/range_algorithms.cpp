#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <algorithm>
#include <ranges>
#include <vector>
#include <array>

// Intent: ranges::contains, starts_with, ends_with and find_last
// Before: Ad hoc iterator comparisons and reverse searches expressed intent indirectly.
// Rationale / advantages: Named algorithms make membership, prefix/suffix and last-match queries
// explicit. find_last returns a subrange, not just an iterator.
// Debugger exercise / caveat: Inspect last.begin and end; test an absent value.
#if defined(__cpp_lib_ranges_contains) && defined(__cpp_lib_ranges_starts_ends_with) && defined(__cpp_lib_ranges_find_last)
void cpp23_range_algorithms() {
    std::vector v{1,2,3,2};
    auto last=std::ranges::find_last(v,2);
    lab::check(std::ranges::contains(v,3) && std::ranges::starts_with(v,std::array{1,2}) && std::ranges::ends_with(v,std::array{3,2}) && std::ranges::distance(last)==1,"range algorithms");
}
#else
void cpp23_range_algorithms() { lab::skip("Requires defined(__cpp_lib_ranges_contains) && defined(__cpp_lib_ranges_starts_ends_with) && defined(__cpp_lib_ranges_find_last)"); }
#endif

#else
void cpp23_range_algorithms() { lab::skip("Select C++23 or later mode"); }
#endif
