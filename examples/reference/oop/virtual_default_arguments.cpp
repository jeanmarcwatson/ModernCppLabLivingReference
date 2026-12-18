#include "lab.hpp"

// Intent: Separate default argument binding from virtual function dispatch.
// History: This behavior predates C++11 and still applies today.
// Rationale: A call through Base& uses Base's default argument but Derived's implementation.
// Pitfall: Avoid different defaults across virtual overrides; use a nonvirtual wrapper instead.
// Debugger: Step into both calls, and watch the argument value.
// Minimum lab mode: C++11.

#if LAB_LANG >= 201103L

namespace ref_oop_virtual_default_arguments_detail {
    struct Base {
        virtual ~Base() = default;
        virtual int f(int n = 1) const { return n; }
    };
    struct Derived : Base {
        int f(int n = 2) const override { return n * 10; }
    };
} // namespace ref_oop_virtual_default_arguments_detail
void ref_oop_virtual_default_arguments() {
    using namespace ref_oop_virtual_default_arguments_detail;
    Derived d;
    Base& base = d;
    int fromBase = base.f();
    int fromDerived = d.f();
    lab::check(fromBase == 10 && fromDerived == 20, "static default, dynamic body");
}
#else
void ref_oop_virtual_default_arguments() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
