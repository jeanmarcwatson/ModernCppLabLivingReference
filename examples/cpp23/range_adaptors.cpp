#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <ranges>
#include <vector>
#include <functional>

// Intent: Repeat, enumerate, chunk_by and join_with
// Before: Manual counters, repeated value generators and delimiter insertion added boilerplate.
// Rationale / advantages: These adaptors express intent directly and defer work until iteration.
// An unbounded repeat needs a terminating adaptor.
// Debugger exercise / caveat: Inspect index and value, group lengths and joined sequence.
#if defined(__cpp_lib_ranges_repeat) && defined(__cpp_lib_ranges_enumerate) && defined(__cpp_lib_ranges_chunk_by) && defined(__cpp_lib_ranges_join_with)
void cpp23_range_adaptors() {
    std::vector v{1,1,2,3};
    int weighted=0;
    for(auto [i,n]:v|std::views::enumerate)weighted+=static_cast<int>(i)*n;
    auto repeated=std::views::repeat(7,3);
    auto grouped=v|std::views::chunk_by(std::equal_to{});
    std::vector<std::vector<int>> nested{{1,2},{3}};
    auto joined=nested|std::views::join_with(0);
    std::vector<int> out;
    for(int n:joined)out.push_back(n);
    lab::check(weighted==14 && std::ranges::distance(repeated)==3 && std::ranges::distance(grouped)==3 && out==std::vector{1,2,0,3},"adaptors");
}
#else
void cpp23_range_adaptors() { lab::skip("Requires defined(__cpp_lib_ranges_repeat) && defined(__cpp_lib_ranges_enumerate) && defined(__cpp_lib_ranges_chunk_by) && defined(__cpp_lib_ranges_join_with)"); }
#endif

#else
void cpp23_range_adaptors() { lab::skip("Select C++23 or later mode"); }
#endif
