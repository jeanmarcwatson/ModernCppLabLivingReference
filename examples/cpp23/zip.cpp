#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <ranges>
#include <vector>

// Intent: zip and zip_transform views
// Before: Parallel indexing or multiple iterators had to be synchronized manually.
// Rationale / advantages: Zip produces tuple-like elements and stops at the shortest input. No
// copied container is required.
// Debugger exercise / caveat: Inspect pair proxies and change a source value through a reference.
#if defined(__cpp_lib_ranges_zip) && __cpp_lib_ranges_zip >= 202110L
void cpp23_zip() {
    std::vector a{1,2,3},b{10,20};
    int sum=0;
    for(auto [x,y]:std::views::zip(a,b))sum+=x*y;
    auto sums=std::views::zip_transform([](int x,int y){return x+y;},a,b);
    lab::check(sum==50 && *sums.begin()==11,"zip views");
}
#else
void cpp23_zip() { lab::skip("Requires defined(__cpp_lib_ranges_zip) && __cpp_lib_ranges_zip >= 202110L"); }
#endif

#else
void cpp23_zip() { lab::skip("Select C++23 or later mode"); }
#endif
