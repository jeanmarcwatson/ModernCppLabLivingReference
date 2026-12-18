#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <functional>

// Intent: std::bind_back
// Before: Lambdas were needed to bind trailing arguments; std::bind introduced placeholders.
// Rationale / advantages: bind_back makes right-side partial application direct; stored values
// follow ordinary decay and forwarding rules.
// Debugger exercise / caveat: Compare add100(2) with an equivalent capturing lambda.
#if defined(__cpp_lib_bind_back)
void cpp23_bind_back() {
    auto subtract=[](int a,int b){return a-b;};
    auto minus10=std::bind_back(subtract,10);
    lab::check(minus10(52)==42,"bind trailing argument");
}
#else
void cpp23_bind_back() { lab::skip("Requires defined(__cpp_lib_bind_back)"); }
#endif

#else
void cpp23_bind_back() { lab::skip("Select C++23 or later mode"); }
#endif
