#include "lab.hpp"

// Intent: String search, substring and mutation
// History / older approach: std::string predates C++11; string_view in C++17 enables borrowed
// slices.
// Rationale / advantages: Use find and check npos before substring or replace.
// Pitfall / trade-off: substr returns an owning copy; invalid pos may throw; pointers can
// invalidate on mutation.
// Debugger exercise: Inspect position, copy and changed original.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

void ref_library_string_operations() {
    std::string s = "alpha beta";
    auto p = s.find("beta");
    lab::check(p != std::string::npos, "found");
    auto part = s.substr(p);
    s.replace(p, 4, "gamma");
    lab::check(part == "beta" && s == "alpha gamma", "owning substring");
}
#else
void ref_library_string_operations() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
