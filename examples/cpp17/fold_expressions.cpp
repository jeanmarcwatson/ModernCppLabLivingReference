#include "lab.hpp"

// Intent: Fold expressions over parameter packs
// Before / evolution: C++11 variadic operations often used recursive templates; C++14 expanded
// initializer lists.
// Rationale / advantages: Folds apply an operator over an argument pack with explicit
// associativity and optional identity. Empty unary folds are limited to particular operators.
// Debugger exercise: Compare the call stack with 11/variadic_templates; try sum() with the
// identity.
#if LAB_LANG >= 201703L
#include <utility>

namespace {
template<class... T> auto sum(T... v){return (0+...+v);} template<class... T> bool all(T... v){return (...&&v);}
}

void cpp17_fold_expressions() {
    auto total=sum(1,2,3,4);
    auto empty=sum();
    lab::check(total==10 && empty==0 && all(true,true) && !all(true,false),"folds");
}
#else
void cpp17_fold_expressions() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
