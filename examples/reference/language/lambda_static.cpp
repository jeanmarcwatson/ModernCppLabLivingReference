#include "lab.hpp"

// Intent: Static captureless lambda
// History / older approach: C++11 captureless lambdas have a nonstatic call operator and
// conversion to function pointer.
// Rationale / advantages: C++23 static lambda call operator needs no implicit object argument.
// Pitfall / trade-off: Static lambdas cannot have captures or mutable or an explicit object
// parameter.
// Debugger exercise: Inspect closure and invoke function pointer.
// Minimum lab mode: C++23 (not necessarily when the feature originated).

#if LAB_LANG >= 202100L && defined(__cpp_static_call_operator) &&                                  \
    __cpp_static_call_operator >= 202207L

void ref_language_lambda_static() {
    auto f = [](int n) static { return n + 1; };
    int (*p)(int) = f;
    lab::check(p(4) == 5 && f(4) == 5, "static callable");
}
#else
void ref_language_lambda_static() {
    lab::skip("Requires C++23 and relevant compiler/library support");
}
#endif
