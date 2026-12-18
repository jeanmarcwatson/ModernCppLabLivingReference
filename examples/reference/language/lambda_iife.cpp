#include "lab.hpp"

// Intent: Immediately invoked lambda for initialization
// History / older approach: Before lambdas, a helper function often built a complex const value.
// Rationale / advantages: Keep branching initialization close to the const object.
// Pitfall / trade-off: Avoid returning references to local objects.
// Debugger exercise: Step into lambda and observe value initialization.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

void ref_language_lambda_iife() {
    bool large = true;
    const int value = [large]() {
        if (large)
            return 20;
        return 10;
    }();
    lab::check(value == 20, "const initialization");
}
#else
void ref_language_lambda_iife() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
