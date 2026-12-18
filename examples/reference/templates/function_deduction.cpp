#include "lab.hpp"

// Intent: Function template deduction and explicit arguments
// History / older approach: Function templates predate C++11.
// Rationale / advantages: Deduction finds a common T when both arguments agree; explicit arguments
// permit conversions.
// Pitfall / trade-off: Deduction does not invent a common type for conflicting arguments.
// Debugger exercise: Step into max_of<int> and max_of<double>.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_templates_function_deduction_detail {
    template <class T> T max_of(T a, T b) {
        return a < b ? b : a;
    }
} // namespace ref_templates_function_deduction_detail

void ref_templates_function_deduction() {
    using namespace ref_templates_function_deduction_detail;
    int a = max_of(2, 3);
    double b = max_of<double>(2, 3.5);
    lab::check(a == 3 && b == 3.5, "deduction");
}
#else
void ref_templates_function_deduction() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
