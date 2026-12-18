#include "lab.hpp"

// Intent: Map operator[], find, at and emplace
// History / older approach: Map predates C++11; emplace arrived in C++11.
// Rationale / advantages: Use find for absence checks, at for checked access, operator[] when
// default insertion is desired.
// Pitfall / trade-off: operator[] can silently insert on a lookup; emplace can construct before
// detecting a duplicate.
// Debugger exercise: Inspect size before and after operator[].
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <map>

void ref_library_map_access() {
    std::map<int, std::string> m;
    auto missing = m.find(1);
    lab::check(missing == m.end() && m.empty(), "no insertion");
    m[1] = "one";
    m.emplace(2, "two");
    lab::check(m.at(1) == "one" && m.size() == 2, "insertion");
}
#else
void ref_library_map_access() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
