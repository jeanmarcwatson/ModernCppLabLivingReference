#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <compare>

// Intent: Three-way comparison and defaulted equality
// Before: Handwrite six related comparison operators; inconsistencies were easy to introduce.
// Rationale / advantages: A defaulted spaceship compares members in declaration order and
// synthesizes relational operations; ordering category carries semantic information.
// Debugger exercise / caveat: Inspect order; reorder members to see how lexicographic ordering
// changes.
namespace {
struct Version { int major, minor; auto operator<=>(const Version&) const = default; };
}

void cpp20_comparison() {
    Version a{1,9}, b{2,0};
    auto order = a <=> b;
    lab::check(a < b && order == std::strong_ordering::less && a != b, "lexicographic ordering");
}

#else
void cpp20_comparison() { lab::skip("Select C++20 or later mode"); }
#endif
