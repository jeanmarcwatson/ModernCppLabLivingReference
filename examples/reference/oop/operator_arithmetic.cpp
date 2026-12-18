#include "lab.hpp"

// Intent: Arithmetic and compound assignment operators
// History / older approach: Operator overloading predates C++11.
// Rationale / advantages: Implement += once and define + in terms of it; value semantics match
// built-in arithmetic.
// Pitfall / trade-off: Keep normal operator expectations; do not overload operators with
// surprising side effects.
// Debugger exercise: Watch lhs copy and unchanged source operands.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_operator_arithmetic_detail {
    struct Vec {
        int x;
        Vec& operator+=(Vec rhs) {
            x += rhs.x;
            return *this;
        }
        friend Vec operator+(Vec lhs, Vec rhs) {
            lhs += rhs;
            return lhs;
        }
    };
} // namespace ref_oop_operator_arithmetic_detail

void ref_oop_operator_arithmetic() {
    using namespace ref_oop_operator_arithmetic_detail;
    Vec a{2}, b{3};
    Vec c = a + b;
    a += b;
    lab::check(c.x == 5 && a.x == 5 && b.x == 3, "arithmetic semantics");
}
#else
void ref_oop_operator_arithmetic() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
