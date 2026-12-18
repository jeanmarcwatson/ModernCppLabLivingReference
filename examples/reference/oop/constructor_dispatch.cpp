#include "lab.hpp"

// Intent: Virtual calls during construction and destruction
// History / older approach: The construction-phase dispatch rule predates C++11.
// Rationale / advantages: Base constructors operate on the base subobject; derived invariants are
// not yet established.
// Pitfall / trade-off: Avoid virtual hooks from constructors/destructors; calling pure virtuals
// there is unsafe.
// Debugger exercise: Observe log before and after destruction.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_constructor_dispatch_detail {
    struct Base {
        std::string& log;
        explicit Base(std::string& s) : log(s) { log += kind(); }
        virtual ~Base() { log += kind(); }
        virtual char kind() const { return 'B'; }
    };
    struct Derived : Base {
        using Base::Base;
        char kind() const override { return 'D'; }
    };
} // namespace ref_oop_constructor_dispatch_detail

void ref_oop_constructor_dispatch() {
    using namespace ref_oop_constructor_dispatch_detail;
    std::string log;
    {
        Derived d(log);
        lab::check(log == "B", "base constructor dispatch");
    }
    lab::check(log == "BB", "base destructor dispatch");
}
#else
void ref_oop_constructor_dispatch() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
