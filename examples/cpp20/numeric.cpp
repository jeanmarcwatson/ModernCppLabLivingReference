#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <numeric>
#include <cmath>
#include <numbers>
#include <limits>

// Intent: midpoint, lerp and mathematical constants
// Before: Naive (a+b)/2 can overflow; hand-coded interpolation and pi constants were duplicated.
// Rationale / advantages: midpoint avoids overflow for integers; lerp has specified interpolation
// behavior; numbers provides typed constants.
// Debugger exercise / caveat: Inspect midpoint near INT_MAX and compare with a safe hand
// calculation.
void cpp20_numeric() {
    int hi=std::numeric_limits<int>::max();
    auto mid=std::midpoint(hi-2,hi);
    auto interpolation=std::lerp(10.0,20.0,0.25);
    auto circumference=2*std::numbers::pi*2.0;
    lab::check(mid==hi-1 && interpolation==12.5 && circumference>12.5,"numeric helpers");
}

#else
void cpp20_numeric() { lab::skip("Select C++20 or later mode"); }
#endif
