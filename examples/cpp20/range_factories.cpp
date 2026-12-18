#include "lab.hpp"

// Intent: Range factories: iota, single, empty, counted and common
// Before / evolution: Generating sequences typically allocated a vector or wrote custom iterator
// code.
// Rationale / advantages: Factories construct lightweight ranges; iota can be unbounded, take
// limits consumption, and common adapts differing sentinel types where needed.
// Debugger exercise: Inspect lazy and materialized values; never exhaust an unbounded range
// without a limiting operation.
#if LAB_LANG >= 202002L
#include <ranges>
#include <vector>
#include <numeric>

void cpp20_range_factories() {
    auto lazy=std::views::iota(1)|std::views::take(4);
    int sum=0;
    for(int n:lazy)sum+=n;
    auto one=std::views::single(42);
    auto none=std::views::empty<int>;
    lab::check(sum==10 && *one.begin()==42 && none.empty(),"range factories");
}
#else
void cpp20_range_factories() { lab::skip("Requires LAB_LANG >= 202002L"); }
#endif
