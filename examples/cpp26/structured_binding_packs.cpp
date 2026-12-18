#include "lab.hpp"

// Intent: Structured binding packs for generic decomposition
// Before / evolution: C++17 structured bindings required a fixed number of names; tuple recursion
// and index sequences handled arbitrary arity.
// Rationale / advantages: A binding pack captures a variable number of components without creating
// a separate tuple. This syntax is draft and compiler-gated.
// Debugger exercise: Inspect first and the size of the remaining pack. Try a tuple with a
// different number of values.
#if LAB_LANG >= 202100L && (defined(__cpp_structured_bindings) && __cpp_structured_bindings >= 202411L)
#include <tuple>

void cpp26_structured_binding_packs() {
    auto t=std::tuple{1,2,3};
    auto [first,...rest]=t;
    lab::check(first==1 && sizeof...(rest)==2 && (rest+...)==5,"structured binding pack");
}
#else
void cpp26_structured_binding_packs() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_structured_bindings) && __cpp_structured_bindings >= 202411L)"); }
#endif
