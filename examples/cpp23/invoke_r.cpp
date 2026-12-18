#include "lab.hpp"

// Intent: std::invoke_r and explicit return conversion
// Before / evolution: std::invoke deduces the return type; wrapper code could need a separate
// explicit conversion or special-case void.
// Rationale / advantages: invoke_r specifies a required return type and performs the conversion
// according to invocation rules.
// Debugger exercise: Inspect the converted result and its type.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_invoke_r))
#include <functional>
#include <type_traits>

void cpp23_invoke_r() {
    auto result=std::invoke_r<double>([](int n){return n+1;},41);
    static_assert(std::is_same_v<decltype(result),double>);
    lab::check(result==42.0,"invoke_r");
}
#else
void cpp23_invoke_r() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_invoke_r))"); }
#endif
