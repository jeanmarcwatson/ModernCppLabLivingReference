#include "lab.hpp"

// Intent: Compile-time node-based containers
// Before / evolution: C++20 constexpr vector/string supported transient allocations but node
// containers lagged.
// Rationale / advantages: C++26 extends constexpr operations to ordered associative containers.
// Allocated storage must still be released within constant evaluation.
// Debugger exercise: Inspect result; change key and expected value. This does not imply a
// dynamically allocated constexpr map can escape the expression.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_constexpr_map))
#include <map>
#include <set>

void cpp26_constexpr_containers() {
    constexpr int n=[] {std::map<int,int> m{{1,42}}; return m.at(1);}();
    static_assert(n==42);
    lab::check(n==42,"constexpr map");
}
#else
void cpp26_constexpr_containers() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_constexpr_map))"); }
#endif
