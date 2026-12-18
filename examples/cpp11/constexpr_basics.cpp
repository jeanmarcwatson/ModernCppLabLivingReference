#include "lab.hpp"

// Intent: constexpr functions and static_assert
// Before / evolution: Compile-time integer metaprogramming previously required enum constants or
// recursive templates.
// Rationale / advantages: constexpr permits use in constant expressions but also runtime calls.
// C++11 function bodies are heavily restricted; C++14 allows loops.
// Debugger exercise: Inspect runtime and compile-time results. Change the static_assert to an
// incorrect value to inspect the diagnostic.
#if LAB_LANG >= 201103L
#include <array>

namespace {
constexpr int factorial(int n){return n<=1?1:n*factorial(n-1);}
}

void cpp11_constexpr_basics() {
    constexpr int result=factorial(5);
    static_assert(result==120,"factorial");
    std::array<int,factorial(3)> a{};
    int runtime_arg=4;
    auto runtime=factorial(runtime_arg);
    lab::check(a.size()==6 && runtime==24,"constexpr");
}
#else
void cpp11_constexpr_basics() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
