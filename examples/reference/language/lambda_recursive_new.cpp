#include "lab.hpp"

// Intent: Recursive lambda with explicit object parameter
// History / older approach: C++14 self-parameter recursion needs f(f,n).
// Rationale / advantages: C++23 explicit object parameter lets the closure refer to itself
// naturally.
// Pitfall / trade-off: Supply an explicit return type for this recursive definition.
// Debugger exercise: Step into recursive calls and inspect self.
// Minimum lab mode: C++23 (not necessarily when the feature originated).

#if LAB_LANG >= 202100L && defined(__cpp_explicit_this_parameter) &&                               \
    __cpp_explicit_this_parameter >= 202110L

void ref_language_lambda_recursive_new() {
    auto fact = [](this const auto& self, int n) -> int { return n <= 1 ? 1 : n * self(n - 1); };
    lab::check(fact(5) == 120, "recursion");
}
#else
void ref_language_lambda_recursive_new() {
    lab::skip("Requires C++23 and relevant compiler/library support");
}
#endif
