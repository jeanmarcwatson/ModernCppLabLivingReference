#include "lab.hpp"

// Intent: std::invoke, std::apply and make_from_tuple
// Before / evolution: C++11 callable invocation needed special handling for member pointers; tuple
// invocation required index sequences.
// Rationale / advantages: invoke provides uniform invocation semantics, apply expands tuple
// arguments, and make_from_tuple constructs objects from tuples.
// Debugger exercise: Step into the callables and inspect arguments. Compare 14/integer_sequence.
#if LAB_LANG >= 201703L
#include <functional>
#include <tuple>

namespace {
struct Item{int n; explicit Item(int x):n(x){}};
}

void cpp17_invoke_apply() {
    Item item{7};
    auto member=std::invoke(&Item::n,item);
    auto sum=std::apply([](int a,int b){return a+b;},std::make_tuple(2,3));
    auto other=std::make_from_tuple<Item>(std::make_tuple(42));
    lab::check(member==7 && sum==5 && other.n==42,"invoke/apply");
}
#else
void cpp17_invoke_apply() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
