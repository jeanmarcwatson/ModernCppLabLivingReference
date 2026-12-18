#include "lab.hpp"

// Intent: constexpr lambdas and capturing *this by value
// Before / evolution: C++11 lambdas were not constexpr; capturing this captured a pointer, not a
// copy of the object.
// Rationale / advantages: C++17 permits constant-evaluated lambdas and *this capture for an
// independent object snapshot. Deep ownership semantics still depend on members.
// Debugger exercise: Inspect the copied object's captured value after changing the original.
#if LAB_LANG >= 201703L
#include <type_traits>

namespace {
struct Counter{int n; auto capture() const {return [*this]{return n;};}};
}

void cpp17_constexpr_lambdas() {
    constexpr auto square=[](int x){return x*x;};
    static_assert(square(4)==16);
    Counter c{7};
    auto snapshot=c.capture();
    c.n=9;
    lab::check(snapshot()==7 && c.n==9,"constexpr and snapshot");
}
#else
void cpp17_constexpr_lambdas() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
