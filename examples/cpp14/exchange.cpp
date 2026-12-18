#include "lab.hpp"

// Intent: std::exchange and value replacement
// Before / evolution: Saving an old value and assigning a new one took multiple statements.
// Rationale / advantages: exchange makes the state transition explicit and returns the old value;
// useful in move constructors. It is not an atomic operation.
// Debugger exercise: Inspect value and old before and after the call.
#if LAB_LANG >= 201402L
#include <utility>

void cpp14_exchange() {
    int value=7;
    int old=std::exchange(value,42);
    lab::check(old==7 && value==42,"exchange");
}
#else
void cpp14_exchange() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
