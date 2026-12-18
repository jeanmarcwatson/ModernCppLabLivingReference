#include "lab.hpp"

// Intent: CRTP and static polymorphism
// History / older approach: CRTP predates C++11; concepts later express constraints directly.
// Rationale / advantages: Use a base template to reuse behavior with compile-time dispatch.
// Pitfall / trade-off: A CRTP base is not a runtime interface; incorrect derived instantiation can
// make downcasts unsafe.
// Debugger exercise: Step through run and observe direct call to Derived::impl.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_crtp_detail {
    template <class D> struct Algorithm {
        int run() const { return static_cast<const D&>(*this).impl() + 1; }
    };
    struct Derived : Algorithm<Derived> {
        int impl() const { return 7; }
    };
} // namespace ref_oop_crtp_detail

void ref_oop_crtp() {
    using namespace ref_oop_crtp_detail;
    Derived d;
    lab::check(d.run() == 8, "static dispatch");
}
#else
void ref_oop_crtp() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
