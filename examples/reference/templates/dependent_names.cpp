#include "lab.hpp"

// Intent: Dependent typename and template disambiguation
// History / older approach: Dependent names and two-phase lookup predate C++11.
// Rationale / advantages: typename tells parser a dependent name is a type; template marks a
// dependent template member.
// Pitfall / trade-off: Do not add typename indiscriminately to non-type expressions.
// Debugger exercise: Step into read and inspect V.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_templates_dependent_names_detail {
    struct Provider {
        using value_type = int;
        template <class T> T get() const { return T(7); }
    };
    template <class P> typename P::value_type read(const P& p) {
        using V = typename P::value_type;
        return p.template get<V>();
    }
} // namespace ref_templates_dependent_names_detail

void ref_templates_dependent_names() {
    using namespace ref_templates_dependent_names_detail;
    Provider p;
    lab::check(read(p) == 7, "dependent syntax");
}
#else
void ref_templates_dependent_names() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
