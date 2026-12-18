#include "lab.hpp"

// Intent: Array and public-member structured bindings
// History / older approach: Before C++17 access by index or explicit member name was required.
// Rationale / advantages: Decompose arrays or suitable class members as well as tuple-like types.
// Pitfall / trade-off: Private members are subject to access checks; structured binding is not
// arbitrary reflection.
// Debugger exercise: Watch x and y alias array storage.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L

namespace ref_language_binding_arrays_members_detail {
    struct Point {
        int x, y;
    };
} // namespace ref_language_binding_arrays_members_detail

void ref_language_binding_arrays_members() {
    using namespace ref_language_binding_arrays_members_detail;
    int a[2] = {1, 2};
    auto& [x, y] = a;
    x = 4;
    Point p{5, 6};
    auto [px, py] = p;
    lab::check(a[0] == 4 && y == 2 && px == 5 && py == 6, "decomposition");
}
#else
void ref_language_binding_arrays_members() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
