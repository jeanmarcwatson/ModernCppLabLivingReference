#include "lab.hpp"

// Intent: Subscript const and mutable overloads
// History / older approach: operator[] existed before C++11.
// Rationale / advantages: Const overloads protect access; at() can provide checked access.
// Pitfall / trade-off: An unchecked index must be valid; operator[] does not inherently bounds
// check.
// Debugger exercise: Inspect return references and mutate a valid element.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <array>

namespace ref_oop_operator_subscript_detail {
    struct Array {
        std::array<int, 2> values{{1, 2}};
        int& operator[](std::size_t i) { return values[i]; }
        const int& operator[](std::size_t i) const { return values[i]; }
    };
} // namespace ref_oop_operator_subscript_detail

void ref_oop_operator_subscript() {
    using namespace ref_oop_operator_subscript_detail;
    Array a;
    a[1] = 7;
    const Array& c = a;
    lab::check(c[1] == 7, "subscript overload");
}
#else
void ref_oop_operator_subscript() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
