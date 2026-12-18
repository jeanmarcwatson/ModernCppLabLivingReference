#include "lab.hpp"

// Intent: Name hiding versus overriding
// History / older approach: Derived declarations hide base overload sets in C++98 and later.
// Rationale / advantages: A using declaration restores inherited overload candidates; override
// checks virtual signatures.
// Pitfall / trade-off: Overloading and overriding are different mechanisms; return type alone
// cannot overload.
// Debugger exercise: Step into both inherited and derived overloads.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_overload_hiding_detail {
    struct Base {
        int f(int) const { return 1; }
    };
    struct Derived : Base {
        using Base::f;
        int f(const std::string&) const { return 2; }
    };
} // namespace ref_oop_overload_hiding_detail

void ref_oop_overload_hiding() {
    using namespace ref_oop_overload_hiding_detail;
    Derived d;
    lab::check(d.f(1) == 1 && d.f(std::string("a")) == 2, "overload restored");
}
#else
void ref_oop_overload_hiding() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
