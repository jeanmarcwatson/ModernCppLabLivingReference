#include "lab.hpp"

// Intent: Relaxed constexpr: loops, variables and branches
// Before / evolution: C++11 constexpr functions typically expressed computations recursively in a
// single return expression.
// Rationale / advantages: C++14 permits ordinary imperative algorithms at compile time, improving
// readability. Calls may still execute at runtime.
// Debugger exercise: Step through the runtime call, then inspect the compile-time array bound.
#if LAB_LANG >= 201402L
#include <array>

namespace {
constexpr int factorial(int n){int result=1; for(int i=2;i<=n;++i) result*=i; return result;}
}

void cpp14_constexpr_loops() {
    constexpr int n=factorial(4);
    std::array<int,n> a{};
    int arg=3;
    int result=factorial(arg);
    lab::check(a.size()==24 && result==6,"constexpr loops");
}
#else
void cpp14_constexpr_loops() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
