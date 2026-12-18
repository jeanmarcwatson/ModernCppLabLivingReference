#include "lab.hpp"

// Intent: RTTI, dynamic_cast and typeid
// History / older approach: RTTI has been available since C++98.
// Rationale / advantages: Use dynamic_cast for checked down/cross casts when an interface
// operation is not sufficient.
// Pitfall / trade-off: Pointer cast failure returns null; reference cast failure throws bad_cast;
// RTTI requires polymorphic source for checked downcasts.
// Debugger exercise: Watch success, failure and type_info comparison.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <typeinfo>

namespace ref_oop_rtti_detail {
    struct Base {
        virtual ~Base() = default;
    };
    struct Derived : Base {};
    struct Other : Base {};
} // namespace ref_oop_rtti_detail

void ref_oop_rtti() {
    using namespace ref_oop_rtti_detail;
    Derived d;
    Other o;
    Base& b = d;
    Base* p = &o;
    lab::check(dynamic_cast<Derived*>(&b) == &d && dynamic_cast<Derived*>(p) == nullptr,
               "checked casts");
    lab::check(typeid(b) == typeid(Derived), "dynamic type");
    try {
        (void)dynamic_cast<Derived&>(*p);
        lab::check(false, "expected bad_cast");
    } catch (const std::bad_cast&) {
    }
}
#else
void ref_oop_rtti() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
