#include "lab.hpp"

// Intent: Const member overloads
// History / older approach: Const overloads predate C++11.
// Rationale / advantages: A const object can expose read-only references while mutable objects
// expose writable references.
// Pitfall / trade-off: Do not return writable references from const APIs unless deliberately
// modeling a handle.
// Debugger exercise: Watch which get overload is selected for each object.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <type_traits>

namespace ref_oop_const_members_detail {
    struct Box {
        int n = 1;
        int& get() { return n; }
        const int& get() const { return n; }
    };
} // namespace ref_oop_const_members_detail

void ref_oop_const_members() {
    using namespace ref_oop_const_members_detail;
    Box a;
    const Box& ca = a;
    a.get() = 8;
    static_assert(std::is_same<decltype(ca.get()), const int&>::value, "const overload");
    lab::check(ca.get() == 8, "same object");
}
#else
void ref_oop_const_members() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
