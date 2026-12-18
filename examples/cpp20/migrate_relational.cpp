#include "lab.hpp"

// Intent: Migration: repetitive relational overloads to spaceship
// Before / evolution: C++17 code often defined six relational operators by hand; std::rel_ops was
// deprecated in C++20.
// Rationale / advantages: Defaulted three-way comparison can synthesize ordering and equality,
// respecting member declaration order. Not all types have a total order.
// Debugger exercise: Step through comparisons; swap member declaration order to see lexicographic
// priority change.
#if LAB_LANG >= 202002L
#include <compare>

void cpp20_migrate_relational() {
    struct Version{int major,minor; auto operator<=>(Version const&)const=default;};
    Version a{1,2},b{1,3};
    lab::check(a<b && a!=b && b>a,"comparison replacement");
}
#else
void cpp20_migrate_relational() { lab::skip("Requires LAB_LANG >= 202002L"); }
#endif
