#include "lab.hpp"

// Intent: Covariant virtual return types
// History / older approach: Covariance for raw pointer/reference return types predates C++11.
// Rationale / advantages: Derived overrides may return a more specific class pointer/reference.
// Pitfall / trade-off: unique_ptr<Derived> is not a covariant override of unique_ptr<Base>; use
// one common smart-pointer return type.
// Debugger exercise: Inspect the different static types of self() results.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <type_traits>

namespace ref_oop_covariant_return_detail {
    struct Base {
        virtual ~Base() = default;
        virtual Base& self() { return *this; }
    };
    struct Derived : Base {
        Derived& self() override { return *this; }
    };
} // namespace ref_oop_covariant_return_detail

void ref_oop_covariant_return() {
    using namespace ref_oop_covariant_return_detail;
    Derived d;
    Base& b = d;
    static_assert(std::is_same<decltype(d.self()), Derived&>::value, "derived return");
    static_assert(std::is_same<decltype(b.self()), Base&>::value, "base return");
    lab::check(&b.self() == &b, "same instance");
}
#else
void ref_oop_covariant_return() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
