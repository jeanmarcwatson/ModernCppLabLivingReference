#include "lab.hpp"

// Intent: Logical short circuit and conditional operator
// History / older approach: Built-in &&, || and ?: predate C++11.
// Rationale / advantages: Guard dereference and avoid unnecessary operations.
// Pitfall / trade-off: Overloaded && and || do not provide built-in short-circuit semantics.
// Debugger exercise: Step over each expression and watch calls.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

void ref_language_short_circuit() {
    int calls = 0;
    auto test = [&]() {
        ++calls;
        return true;
    };
    bool a = false && test();
    bool b = true || test();
    int x = b ? 7 : 9;
    lab::check(!a && b && calls == 0 && x == 7, "short circuit");
}
#else
void ref_language_short_circuit() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
