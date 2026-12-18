#include "lab.hpp"

// Intent: Returning a safe lambda
// History / older approach: C++11 allowed closure objects to outlive their defining scope.
// Rationale / advantages: Capture owned values for deferred use instead of stack references.
// Pitfall / trade-off: Returning [&local] would dangle; capturing this does not keep object alive.
// Debugger exercise: Step out of make and inspect captured value.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <functional>

namespace ref_language_lambda_escape_detail {
    std::function<int(int)> make(int n) {
        return [n](int x) { return x + n; };
    }
} // namespace ref_language_lambda_escape_detail

void ref_language_lambda_escape() {
    using namespace ref_language_lambda_escape_detail;
    auto f = make(5);
    lab::check(f(3) == 8, "owned capture");
}
#else
void ref_language_lambda_escape() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
