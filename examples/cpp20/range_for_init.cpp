#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <vector>

// Intent: Range-for initializer
// Before: A separate local was needed to keep a temporary owner alive while iterating a borrowed
// range.
// Rationale / advantages: The initializer scopes the owner to the loop; it does not magically fix
// every dangling range.
// Debugger exercise / caveat: Step across the loop and inspect owner lifetime.
void cpp20_range_for_init() {
    int total = 0;
    for (auto owner = std::vector{1,2,3}; int n : owner) total += n;
    lab::check(total == 6, "range-for initializer");
}

#else
void cpp20_range_for_init() { lab::skip("Select C++20 or later mode"); }
#endif
