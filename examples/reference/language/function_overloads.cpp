#include "lab.hpp"

// Intent: Overload resolution and default arguments
// History / older approach: Overloading and default arguments predate modern C++.
// Rationale / advantages: The best viable overload is selected at compile time.
// Pitfall / trade-off: Default arguments are not part of function type; virtual defaults use the
// static type.
// Debugger exercise: Step into f(int), f(double) and g().
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_language_function_overloads_detail {
    int f(int) {
        return 1;
    }
    int f(double) {
        return 2;
    }
    int g(int n = 3) {
        return n;
    }
} // namespace ref_language_function_overloads_detail

void ref_language_function_overloads() {
    using namespace ref_language_function_overloads_detail;
    lab::check(f(1) == 1 && f(1.0) == 2 && g() == 3, "overloads");
}
#else
void ref_language_function_overloads() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
