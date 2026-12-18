#include "lab.hpp"

// Intent: Concept subsumption and overload ranking
// History / older approach: SFINAE could require careful overload ranking.
// Rationale / advantages: Named concepts let a more constrained overload subsume a weaker one.
// Pitfall / trade-off: Equivalent-looking independently written expressions do not necessarily
// subsume each other.
// Debugger exercise: Step into selected integral and signed overloads.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L && defined(__cpp_concepts) && __cpp_concepts >= 201907L
#include <concepts>

namespace ref_templates_constrained_overloads_detail {
    template <std::integral T> int kind(T) {
        return 1;
    }
    template <std::signed_integral T> int kind(T) {
        return 2;
    }
} // namespace ref_templates_constrained_overloads_detail

void ref_templates_constrained_overloads() {
    using namespace ref_templates_constrained_overloads_detail;
    lab::check(kind(3) == 2 && kind(3u) == 1, "subsumption");
}
#else
void ref_templates_constrained_overloads() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
