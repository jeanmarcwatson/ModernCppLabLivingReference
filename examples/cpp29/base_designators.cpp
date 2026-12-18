#include "lab.hpp"

// Intent: Draft C++29: designated initialization of inherited members
// Before / evolution: C++20 designated initializers were restricted to direct nonstatic data
// members.
// Rationale / advantages: P2287R6 extends designated initialization to inherited data members of
// aggregates. It reduces dependence on positional initialization of a base subobject.
// Debugger exercise: Inspect both base and derived members; compare the C++20 positional
// initialization.
#if LAB_LANG >= 202100L && (defined(__cpp_designated_initializers) && __cpp_designated_initializers >= 202606L)


void cpp29_base_designators() {
    struct Base{int x;};
    struct Derived:Base{int y;};
    Derived d{.x=7,.y=42};
    lab::check(d.x==7 && d.y==42,"base designators");
}
#else
void cpp29_base_designators() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_designated_initializers) && __cpp_designated_initializers >= 202606L)"); }
#endif
