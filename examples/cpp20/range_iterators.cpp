#include "lab.hpp"

// Intent: Iterator concepts, sentinels, borrowed ranges and dangling
// Before / evolution: Pre-C++20 iterator categories did not separate end sentinel types and
// algorithms could return a dangling iterator for temporaries.
// Rationale / advantages: Ranges model iteration with concepts and sentinels; algorithms return
// dangling for nonborrowed temporary ranges. Views still require lifetime discipline.
// Debugger exercise: Inspect found and the counted range. Do not attempt to dereference the
// dangling marker.
#if LAB_LANG >= 202002L
#include <ranges>
#include <iterator>
#include <vector>
#include <type_traits>
#include <algorithm>

void cpp20_range_iterators() {
    std::vector<int> xs{1,2,3};
    auto found=std::ranges::find(xs,2);
    static_assert(std::same_as<decltype(std::ranges::find(std::vector<int>{1},1)),std::ranges::dangling>);
    auto counted=std::views::counted(xs.begin(),2);
    lab::check(*found==2 && std::ranges::distance(counted)==2,"range iterator concepts");
}
#else
void cpp20_range_iterators() { lab::skip("Requires LAB_LANG >= 202002L"); }
#endif
