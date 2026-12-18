#include "lab.hpp"

// Intent: Generic lambdas with auto parameters
// Before / evolution: C++11 lambdas required explicit parameter types or a custom templated
// function object.
// Rationale / advantages: A generic lambda synthesizes a templated call operator, allowing a
// single local callable to operate on different types.
// Debugger exercise: Step into both instantiations and inspect parameter types. C++20 permits
// explicit template parameter lists.
#if LAB_LANG >= 201402L
#include <string>

void cpp14_generic_lambdas() {
    auto twice=[](auto value){return value+value;};
    auto n=twice(21);
    auto s=twice(std::string("ab"));
    lab::check(n==42 && s=="abab","generic lambda");
}
#else
void cpp14_generic_lambdas() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
