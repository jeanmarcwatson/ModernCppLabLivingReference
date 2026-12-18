#include "lab.hpp"

// Intent: Argument-dependent lookup and hidden friends
// History / older approach: ADL predates C++11.
// Rationale / advantages: Unqualified calls find functions in namespaces associated with argument
// types.
// Pitfall / trade-off: Avoid broad using directives and accidental overloads; qualify calls when
// ADL is unwanted.
// Debugger exercise: Step into hidden friend through generic swap.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <utility>

namespace ref_templates_adl_detail {
    namespace model {
        struct X {
            int n;
            friend void swap(X& a, X& b) noexcept { std::swap(a.n, b.n); }
        };
    } // namespace model
    template <class T> void exchange_values(T& a, T& b) {
        using std::swap;
        swap(a, b);
    }
} // namespace ref_templates_adl_detail

void ref_templates_adl() {
    using namespace ref_templates_adl_detail;
    model::X a{1}, b{2};
    exchange_values(a, b);
    lab::check(a.n == 2 && b.n == 1, "ADL swap");
}
#else
void ref_templates_adl() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
