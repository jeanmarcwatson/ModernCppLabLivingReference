#include "lab.hpp"

// Intent: Partial specialization and matching
// History / older approach: Class partial specialization predates C++11.
// Rationale / advantages: Match a family such as pointers rather than individual types.
// Pitfall / trade-off: Function templates cannot be partially specialized; overload them.
// Debugger exercise: Inspect Trait<int*> and Trait<int>.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <type_traits>

namespace ref_templates_partial_specialization_detail {
    template <class T> struct Trait : std::false_type {};
    template <class T> struct Trait<T*> : std::true_type {};
} // namespace ref_templates_partial_specialization_detail

void ref_templates_partial_specialization() {
    using namespace ref_templates_partial_specialization_detail;
    static_assert(Trait<int*>::value, "pointer");
    static_assert(!Trait<int>::value, "nonpointer");
    lab::check(Trait<const int*>::value, "pointer to const");
}
#else
void ref_templates_partial_specialization() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
