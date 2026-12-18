#include "lab.hpp"

// Intent: Relational boilerplate versus defaulted spaceship
// History / older approach: Before C++20, equality and ordering generally required separate
// operators.
// Rationale / advantages: Defaulted <=> and == compare bases and members in declaration order and
// enable rewritten comparisons.
// Pitfall / trade-off: Member types determine the comparison category; ordering involving floating
// NaN is partial.
// Debugger exercise: Inspect old and new ordering and the comparison category.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L && defined(__cpp_impl_three_way_comparison) &&                             \
    __cpp_impl_three_way_comparison >= 201907L
#include <tuple>
#include <compare>

namespace ref_oop_comparison_evolution_detail {
    struct Old {
        int x, y;
        friend bool operator==(Old a, Old b) { return std::tie(a.x, a.y) == std::tie(b.x, b.y); }
        friend bool operator<(Old a, Old b) { return std::tie(a.x, a.y) < std::tie(b.x, b.y); }
    };
    struct New {
        int x, y;
        auto operator<=>(const New&) const = default;
    };
} // namespace ref_oop_comparison_evolution_detail

void ref_oop_comparison_evolution() {
    using namespace ref_oop_comparison_evolution_detail;
    Old a{1, 2}, b{1, 3};
    New x{1, 2}, y{1, 3};
    lab::check(a < b && !(a == b) && x < y && x != y && (x <=> y) < 0, "equivalent order");
}
#else
void ref_oop_comparison_evolution() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
