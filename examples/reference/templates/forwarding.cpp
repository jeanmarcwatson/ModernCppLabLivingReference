#include "lab.hpp"

// Intent: Forwarding references and overload preservation
// History / older approach: Before C++11 wrappers often duplicated overloads or copied values.
// Rationale / advantages: Deduction and std::forward preserve caller value category.
// Pitfall / trade-off: T&& is forwarding only when T is deduced in the appropriate context; do not
// blindly move.
// Debugger exercise: Inspect T and overload choice for lvalue/rvalue.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <utility>

namespace ref_templates_forwarding_detail {
    int target(int&) {
        return 1;
    }
    int target(int&&) {
        return 2;
    }
    template <class T> int wrapper(T&& x) {
        return target(std::forward<T>(x));
    }
} // namespace ref_templates_forwarding_detail

void ref_templates_forwarding() {
    using namespace ref_templates_forwarding_detail;
    int n = 3;
    lab::check(wrapper(n) == 1 && wrapper(4) == 2, "forwarding");
}
#else
void ref_templates_forwarding() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
