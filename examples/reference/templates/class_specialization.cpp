#include "lab.hpp"

// Intent: Primary and explicit class specialization
// History / older approach: Class specialization predates modern C++.
// Rationale / advantages: Use explicit specialization for a special type with different
// representation or behavior.
// Pitfall / trade-off: Specialization is not inheritance; declare before first use.
// Debugger exercise: Inspect selected class instantiations.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_templates_class_specialization_detail {
    template <class T> struct Kind {
        enum { value = 1 };
    };
    template <> struct Kind<bool> {
        enum { value = 2 };
    };
} // namespace ref_templates_class_specialization_detail

void ref_templates_class_specialization() {
    using namespace ref_templates_class_specialization_detail;
    lab::check(Kind<int>::value == 1 && Kind<bool>::value == 2, "specialization");
}
#else
void ref_templates_class_specialization() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
