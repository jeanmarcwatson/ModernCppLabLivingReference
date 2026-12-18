#include "lab.hpp"
#if LAB_LANG >= 202002L


// Intent: likely, unlikely and no_unique_address
// Before: Compiler-specific hints and empty-base optimization were common.
// Rationale / advantages: Standard attributes express branch probability intent and allow
// overlapping empty members; neither promises a specific optimization or size.
// Debugger exercise / caveat: Compare sizeof Compact and Ordinary; do not assert an exact ABI
// layout.
void cpp20_attributes() {
    struct Empty {};
    struct Ordinary { Empty tag; int data; };
    struct Compact { [[no_unique_address]] Empty tag; int data; };
    Compact c{{},42};
    auto old_size=sizeof(Ordinary), new_size=sizeof(Compact);
    if(c.data==42) [[likely]] { lab::check(true,"common path"); }
    else [[unlikely]] { lab::check(false,"unexpected path"); }
    std::cout << old_size << " -> " << new_size << '\n';
}

#else
void cpp20_attributes() { lab::skip("Select C++20 or later mode"); }
#endif
