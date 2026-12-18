#include "lab.hpp"

// Intent: Static versus dynamic dispatch
// History / older approach: Virtual dispatch predates C++11; override/final make intent checked.
// Rationale / advantages: Virtual calls select the final overrider according to dynamic type;
// nonvirtual calls use static type.
// Pitfall / trade-off: Explicit qualification bypasses virtual dispatch; do not assume vtable
// layout is standardized.
// Debugger exercise: Step into each call through Base&.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_virtual_dispatch_detail {
    struct Base {
        virtual ~Base() = default;
        virtual int f() const { return 1; }
        int g() const { return 1; }
    };
    struct Derived final : Base {
        int f() const override { return 2; }
        int g() const { return 2; }
    };
} // namespace ref_oop_virtual_dispatch_detail

void ref_oop_virtual_dispatch() {
    using namespace ref_oop_virtual_dispatch_detail;
    Derived d;
    Base& b = d;
    int dynamic = b.f();
    int statically = b.g();
    int qualified = b.Base::f();
    lab::check(dynamic == 2 && statically == 1 && qualified == 1, "dispatch modes");
}
#else
void ref_oop_virtual_dispatch() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
