#include "lab.hpp"

// Intent: Tag dispatch with type traits
// History / older approach: Tag dispatch predates C++11; standardized traits make it easier.
// Rationale / advantages: Select an overload using a compile-time type trait without runtime
// branching.
// Pitfall / trade-off: C++17 if constexpr can simplify local branches; concepts can select
// interfaces.
// Debugger exercise: Step into true_type and false_type overloads.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <type_traits>

namespace ref_templates_tag_dispatch_detail {
    int impl(std::true_type) {
        return 1;
    }
    int impl(std::false_type) {
        return 2;
    }
    template <class T> int classify(T) {
        return impl(std::is_integral<T>{});
    }
} // namespace ref_templates_tag_dispatch_detail

void ref_templates_tag_dispatch() {
    using namespace ref_templates_tag_dispatch_detail;
    lab::check(classify(1) == 1 && classify(1.0) == 2, "tag dispatch");
}
#else
void ref_templates_tag_dispatch() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
