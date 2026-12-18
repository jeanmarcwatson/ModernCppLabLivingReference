#include "lab.hpp"

// Intent: Capturing a structured binding
// History / older approach: C++17 did not permit capturing structured bindings in lambda captures;
// C++20 permits it.
// Rationale / advantages: Capture just the named component rather than entire tuple-like object.
// Pitfall / trade-off: Reference capture still depends on lifetime.
// Debugger exercise: Inspect value copy versus reference after x changes.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L
#include <utility>

void ref_language_binding_lambda() {
    auto [x, y] = std::make_pair(2, 3);
    auto copy = [x]() { return x; };
    auto ref = [&y]() { return y; };
    x = 7;
    y = 9;
    lab::check(copy() == 2 && ref() == 9, "captures");
}
#else
void ref_language_binding_lambda() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
