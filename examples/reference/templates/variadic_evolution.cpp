#include "lab.hpp"

// Intent: Recursive variadics versus fold expressions
// History / older approach: C++11 parameter packs typically used recursive overloads.
// Rationale / advantages: C++17 fold expressions reduce boilerplate and specify association.
// Pitfall / trade-off: An empty unary fold is permitted only for &&, || and comma; use binary fold
// for sum identity.
// Debugger exercise: Step through recursive sum and compare folded result.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L

namespace ref_templates_variadic_evolution_detail {
    int old_sum() {
        return 0;
    }
    template <class... Ts> int old_sum(int n, Ts... xs) {
        return n + old_sum(xs...);
    }
    template <class... Ts> int new_sum(Ts... xs) {
        return (0 + ... + xs);
    }
} // namespace ref_templates_variadic_evolution_detail

void ref_templates_variadic_evolution() {
    using namespace ref_templates_variadic_evolution_detail;
    lab::check(old_sum(1, 2, 3) == new_sum(1, 2, 3) && new_sum() == 0, "fold");
}
#else
void ref_templates_variadic_evolution() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
