#include "lab.hpp"

// Intent: Delegating and inherited constructors
// History / older approach: Before C++11, duplicate initialization or a private setup function was
// typical.
// Rationale / advantages: Delegate to one constructor to establish invariants; using Base::Base
// exposes inherited constructors.
// Pitfall / trade-off: A delegating initializer must be the only initializer; inherited
// constructors still initialize derived members.
// Debugger exercise: Step from default Widget into its target, then inspect Derived::extra.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_delegating_constructor_detail {
    struct Widget {
        int value;
        explicit Widget(int v) : value(v) {}
        Widget() : Widget(1) {}
    };
    struct Derived : Widget {
        using Widget::Widget;
        int extra = 2;
    };
} // namespace ref_oop_delegating_constructor_detail

void ref_oop_delegating_constructor() {
    using namespace ref_oop_delegating_constructor_detail;
    Widget w;
    Derived d(9);
    lab::check(w.value == 1 && d.value == 9 && d.extra == 2, "constructors");
}
#else
void ref_oop_delegating_constructor() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
