#include "lab.hpp"

// Intent: Lambda versus handwritten function object
// History / older approach: Before C++11, stateful callbacks typically used a named functor.
// Rationale / advantages: A closure type stores captures and supplies operator(); each lambda
// expression has a unique type.
// Pitfall / trade-off: Reference captures do not extend lifetimes; closure layout is not
// specified.
// Debugger exercise: Inspect closure capture and compare with Scale.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_language_lambda_closure_detail {
    struct Scale {
        int k;
        int operator()(int n) const { return n * k; }
    };
} // namespace ref_language_lambda_closure_detail

void ref_language_lambda_closure() {
    using namespace ref_language_lambda_closure_detail;
    int k = 3;
    Scale old{k};
    auto modern = [k](int n) { return n * k; };
    lab::check(old(4) == modern(4), "same behavior");
}
#else
void ref_language_lambda_closure() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
