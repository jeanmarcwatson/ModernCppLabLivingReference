#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <vector>

// Intent: consteval, constinit, constexpr allocation
// Before: constexpr permitted runtime evaluation; globals could have dynamic initialization order
// issues.
// Rationale / advantages: consteval requires compile-time evaluation; constinit requires static
// initialization without making the variable const. Transient constexpr allocation can simplify
// calculations.
// Debugger exercise / caveat: Inspect global_counter and runtime_copy; a compile-time result has
// no runtime call to step into.
namespace {
constinit int global_counter = 7;
consteval int sum_squares(int n) {
    std::vector<int> scratch;
    for(int i=1;i<=n;++i) scratch.push_back(i*i);
    int result=0; for(int n2:scratch) result+=n2;
    return result; // allocation is released before evaluation ends
}
}

void cpp20_constant_evaluation() {
    constexpr int answer = sum_squares(3);
    static_assert(answer == 14);
    int runtime_copy = answer;
    ++global_counter;
    lab::check(runtime_copy == 14 && global_counter >= 8, "constant evaluation");
}

#else
void cpp20_constant_evaluation() { lab::skip("Select C++20 or later mode"); }
#endif
