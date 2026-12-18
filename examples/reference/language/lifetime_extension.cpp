#include "lab.hpp"

// Intent: Temporary lifetime extension
// History / older approach: Binding a temporary directly to const reference predates C++11; rvalue
// references also extend lifetime.
// Rationale / advantages: Name a value or bind the temporary in the owning scope.
// Pitfall / trade-off: Returning a reference to a temporary or passing it through a function does
// not generally extend lifetime.
// Debugger exercise: Watch ref and moved until the end of scope.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

void ref_language_lifetime_extension() {
    const std::string& ref = std::string("hello");
    std::string&& moved = std::string("world");
    lab::check(ref.size() == 5 && moved.size() == 5, "temporary lifetime");
}
#else
void ref_language_lifetime_extension() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
