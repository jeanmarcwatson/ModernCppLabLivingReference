#include "lab.hpp"

// Intent: Scope, shadowing and qualified names
// History / older approach: Block scope and namespaces predate C++11.
// Rationale / advantages: Use narrow scopes and qualification to avoid accidental name lookup.
// Pitfall / trade-off: An inner declaration hides the outer one; it does not change it.
// Debugger exercise: Watch outer and inner values.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_language_scope_shadowing_detail {
    namespace outer {
        int n = 3;
    }
} // namespace ref_language_scope_shadowing_detail

void ref_language_scope_shadowing() {
    using namespace ref_language_scope_shadowing_detail;
    int n = 1;
    {
        int n = 2;
        lab::check(n == 2, "inner");
    }
    lab::check(n == 1 && outer::n == 3, "outer");
}
#else
void ref_language_scope_shadowing() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
