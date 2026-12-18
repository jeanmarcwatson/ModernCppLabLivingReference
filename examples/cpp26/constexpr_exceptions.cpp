#include "lab.hpp"

// Intent: Throwing and catching exceptions within constant evaluation
// Before / evolution: Previous constexpr evaluation could encounter throw only on a path not taken
// at compile time.
// Rationale / advantages: C++26 permits exceptions caught within constant evaluation, allowing
// shared error handling; an uncaught exception still prevents a constant expression.
// Debugger exercise: Inspect result; change the thrown value and catch behavior.
#if LAB_LANG >= 202100L && (defined(__cpp_constexpr_exceptions))
#include <stdexcept>

void cpp26_constexpr_exceptions() {
    constexpr int result=[] {try {throw 42;} catch(int n){return n;}}();
    static_assert(result==42);
    lab::check(result==42,"constexpr exception");
}
#else
void cpp26_constexpr_exceptions() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_constexpr_exceptions))"); }
#endif
