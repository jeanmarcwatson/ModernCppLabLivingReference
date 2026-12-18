#include "lab.hpp"

// Intent: Lvalues, xvalues and prvalues
// History / older approach: C++11 formalized xvalues and move-aware overloads.
// Rationale / advantages: Overload on T& and T&& to observe category; std::move is a cast, not a
// transfer.
// Pitfall / trade-off: A named rvalue reference is an lvalue expression.
// Debugger exercise: Step into all four overload calls.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <utility>

namespace ref_language_value_categories_detail {
    int kind(int&) {
        return 1;
    }
    int kind(int&&) {
        return 2;
    }
} // namespace ref_language_value_categories_detail

void ref_language_value_categories() {
    using namespace ref_language_value_categories_detail;
    int n = 3;
    int&& r = 4;
    lab::check(kind(n) == 1 && kind(5) == 2 && kind(r) == 1 && kind(std::move(r)) == 2,
               "categories");
}
#else
void ref_language_value_categories() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
