#include "lab.hpp"

// Intent: Draft C++29: checked view_interface::at
// Before / evolution: Random-access views may expose operator[] but that operation requires an in-
// range index.
// Rationale / advantages: P3052R2 adds at() for suitable sized random-access views, providing a
// checked accessor. It does not solve ownership or invalidated iterator problems.
// Debugger exercise: Inspect good and caught; change the range length.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_view_interface) && __cpp_lib_view_interface >= 202606L)
#include <ranges>
#include <vector>
#include <stdexcept>

void cpp29_view_at() {
    std::vector<int> xs{1,42,3};
    auto view=std::ranges::subrange(xs.begin(),xs.begin()+2);
    bool caught=false;
    try{(void)view.at(2);}catch(const std::out_of_range&){caught=true;}
    lab::check(view.at(1)==42 && caught,"checked view access");
}
#else
void cpp29_view_at() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_view_interface) && __cpp_lib_view_interface >= 202606L)"); }
#endif
