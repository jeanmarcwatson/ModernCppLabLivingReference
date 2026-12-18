#include "lab.hpp"
#if LAB_LANG >= 202100L


// Intent: if consteval: distinguish constant evaluation
// Before: is_constant_evaluated() was a library query and did not create an immediate-function
// context.
// Rationale / advantages: if consteval creates a branch where immediate functions can be invoked
// with parameters. Runtime paths can use different implementations.
// Debugger exercise / caveat: Inspect runtime result; compile-time branch is verified by
// static_assert, not a runtime breakpoint.
#if defined(__cpp_if_consteval) && __cpp_if_consteval >= 202106L
namespace {
consteval int square(int n){return n*n;}
constexpr int evaluate(int n){
    if consteval {return square(n);}
    else {return n*n;}
}
}

void cpp23_if_consteval() {
    static_assert(evaluate(4)==16);
    int input=4;
    auto runtime=evaluate(input);
    lab::check(runtime==16,"runtime branch");
}
#else
void cpp23_if_consteval() { lab::skip("Requires defined(__cpp_if_consteval) && __cpp_if_consteval >= 202106L"); }
#endif

#else
void cpp23_if_consteval() { lab::skip("Select C++23 or later mode"); }
#endif
