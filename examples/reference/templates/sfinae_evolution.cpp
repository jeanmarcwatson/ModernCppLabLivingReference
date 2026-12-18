#include "lab.hpp"

// Intent: SFINAE versus concepts
// History / older approach: C++11 enable_if filters viable template overloads.
// Rationale / advantages: C++20 requires clauses express intent directly and improve overload
// ordering.
// Pitfall / trade-off: Concept constraints are not runtime validation; a valid type can still
// carry invalid values.
// Debugger exercise: Compare equivalent old and modern constrained calls.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L && defined(__cpp_concepts) && __cpp_concepts >= 201907L
#include <type_traits>
#include <concepts>

namespace ref_templates_sfinae_evolution_detail {
    template <class T> typename std::enable_if<std::is_integral<T>::value, T>::type old_add(T n) {
        return n + 1;
    }
    template <std::integral T> T new_add(T n) {
        return n + 1;
    }
} // namespace ref_templates_sfinae_evolution_detail

void ref_templates_sfinae_evolution() {
    using namespace ref_templates_sfinae_evolution_detail;
    lab::check(old_add(2) == new_add(2), "equivalent constraints");
}
#else
void ref_templates_sfinae_evolution() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
