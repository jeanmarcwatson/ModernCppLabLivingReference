#include "lab.hpp"

// Intent: Aggregate initialization with default member initializers
// Before / evolution: In C++11, a default member initializer disqualified a class from being an
// aggregate.
// Rationale / advantages: C++14 lets aggregate braces and member defaults coexist, reducing
// constructors in simple data types.
// Debugger exercise: Inspect explicit and default fields. Compare with C++20 designated
// initializers.
#if LAB_LANG >= 201402L
#include <type_traits>

void cpp14_aggregate_defaults() {
    struct Settings{int port=80; bool secure=false;};
    Settings a{443,true},b{};
    lab::check(a.port==443 && a.secure && b.port==80 && !b.secure,"aggregate defaults");
}
#else
void cpp14_aggregate_defaults() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
