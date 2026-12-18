#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <ranges>
#include <vector>

// Intent: Adjacent, slide, chunk and stride views
// Before: Sliding windows and batching were hand-written with index arithmetic.
// Rationale / advantages: Views expose overlapping windows, fixed-size batches and sampled
// positions without intermediate vectors. Final chunks may be shorter.
// Debugger exercise / caveat: Inspect each range; compare slide (overlap) and chunk (non-overlap).
#if defined(__cpp_lib_ranges_zip) && defined(__cpp_lib_ranges_slide) && defined(__cpp_lib_ranges_chunk) && defined(__cpp_lib_ranges_stride)
void cpp23_window_views() {
    std::vector v{1,2,3,4,5};
    int pairs=0;
    for(auto [a,b]:v|std::views::adjacent<2>) pairs+=a+b;
    auto sliding=v|std::views::slide(3);
    auto chunks=v|std::views::chunk(2);
    auto stride=v|std::views::stride(2);
    lab::check(pairs==24 && std::ranges::distance(sliding)==3 && std::ranges::distance(chunks)==3 && std::ranges::distance(stride)==3,"window views");
}
#else
void cpp23_window_views() { lab::skip("Requires defined(__cpp_lib_ranges_zip) && defined(__cpp_lib_ranges_slide) && defined(__cpp_lib_ranges_chunk) && defined(__cpp_lib_ranges_stride)"); }
#endif

#else
void cpp23_window_views() { lab::skip("Select C++23 or later mode"); }
#endif
