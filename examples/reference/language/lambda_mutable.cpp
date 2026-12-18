#include "lab.hpp"

// Intent: Value, reference and mutable captures
// History / older approach: C++11 added closures with value/reference captures.
// Rationale / advantages: Mutable allows changing the closure copy; reference capture modifies
// original.
// Pitfall / trade-off: Default reference capture is dangerous for escaping callbacks.
// Debugger exercise: Watch n and closure copies across calls.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

void ref_language_lambda_mutable() {
    int n = 1;
    auto value = [n]() mutable { return ++n; };
    auto ref = [&n]() { return ++n; };
    lab::check(value() == 2 && value() == 3 && n == 1, "private state");
    lab::check(ref() == 2 && n == 2, "shared state");
}
#else
void ref_language_lambda_mutable() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
