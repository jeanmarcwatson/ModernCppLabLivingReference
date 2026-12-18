#include "lab.hpp"

// Intent: Recursive lambdas with self parameter
// History / older approach: C++11 could use std::function and reference capture; C++14 generic
// lambdas avoid type erasure.
// Rationale / advantages: Pass the closure to itself to express recursion without a separate named
// function.
// Pitfall / trade-off: A self-referential std::function can dangle when copied out of scope.
// Debugger exercise: Step into recursive calls and watch n.
// Minimum lab mode: C++14 (not necessarily when the feature originated).

#if LAB_LANG >= 201402L

void ref_language_lambda_recursive_old() {
    auto fact = [](auto&& self, int n) -> int { return n <= 1 ? 1 : n * self(self, n - 1); };
    lab::check(fact(fact, 5) == 120, "recursion");
}
#else
void ref_language_lambda_recursive_old() {
    lab::skip("Requires C++14 and relevant compiler/library support");
}
#endif
