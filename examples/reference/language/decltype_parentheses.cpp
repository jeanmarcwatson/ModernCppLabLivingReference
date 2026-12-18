#include "lab.hpp"

// Intent: decltype and parentheses
// History / older approach: decltype was introduced in C++11.
// Rationale / advantages: An unparenthesized variable name gives its declared type; other lvalue
// expressions give reference types.
// Pitfall / trade-off: decltype(auto) can accidentally return a dangling reference.
// Debugger exercise: Inspect both static assertions and alias r.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <type_traits>

void ref_language_decltype_parentheses() {
    int n = 4;
    static_assert(std::is_same<decltype(n), int>::value, "declared");
    static_assert(std::is_same<decltype((n)), int&>::value, "lvalue");
    decltype((n)) r = n;
    r = 7;
    lab::check(n == 7, "alias");
}
#else
void ref_language_decltype_parentheses() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
