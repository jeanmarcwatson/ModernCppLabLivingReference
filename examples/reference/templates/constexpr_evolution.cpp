#include "lab.hpp"

// Intent: Template recursion versus constexpr loop
// History / older approach: C++11 constexpr function bodies were restricted; C++14 allows local
// variables and loops.
// Rationale / advantages: Use ordinary control flow for compile-time computation where possible.
// Pitfall / trade-off: constexpr permits runtime calls too; consteval forces compile-time
// evaluation.
// Debugger exercise: Inspect runtime call with nonconstant input.
// Minimum lab mode: C++14 (not necessarily when the feature originated).

#if LAB_LANG >= 201402L

namespace ref_templates_constexpr_evolution_detail {
    template <int N> struct Fact {
        enum { value = N * Fact<N - 1>::value };
    };
    template <> struct Fact<0> {
        enum { value = 1 };
    };
    constexpr int fact(int n) {
        int r = 1;
        for (int i = 2; i <= n; ++i)
            r *= i;
        return r;
    }
} // namespace ref_templates_constexpr_evolution_detail

void ref_templates_constexpr_evolution() {
    using namespace ref_templates_constexpr_evolution_detail;
    static_assert(Fact<5>::value == fact(5), "compile time");
    int n = 4;
    lab::check(fact(n) == 24, "runtime");
}
#else
void ref_templates_constexpr_evolution() {
    lab::skip("Requires C++14 and relevant compiler/library support");
}
#endif
