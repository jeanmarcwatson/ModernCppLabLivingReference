#include "lab.hpp"

// Intent: Switch and explicit fallthrough
// History / older approach: Switch fallthrough has always been implicit; C++17 added
// [[fallthrough]].
// Rationale / advantages: Use an annotation for intentional fallthrough, break otherwise.
// Pitfall / trade-off: Case labels do not create scope; brace local declarations.
// Debugger exercise: Step through cases 1 and 2.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L

void ref_language_switch_fallthrough() {
    int x = 0;
    switch (1) {
    case 1:
        x += 1;
        [[fallthrough]];
    case 2:
        x += 2;
        break;
    default:
        break;
    }
    lab::check(x == 3, "fallthrough");
}
#else
void ref_language_switch_fallthrough() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
