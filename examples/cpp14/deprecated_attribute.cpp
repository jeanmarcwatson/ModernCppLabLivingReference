#include "lab.hpp"

// Intent: Standard deprecated attribute and migration guidance
// Before / evolution: Earlier APIs needed compiler-specific deprecation annotations.
// Rationale / advantages: [[deprecated]] communicates migration advice to callers at compile time,
// without removing the API immediately.
// Debugger exercise: Uncomment the legacy call and rebuild to see the warning; prefer the
// replacement.
#if LAB_LANG >= 201402L


namespace cpp14_deprecation_demo {
int current(){return 42;}
[[deprecated("Use current() instead")]] int legacy(){return 42;}
}

void cpp14_deprecated_attribute() {
    using namespace cpp14_deprecation_demo;
    lab::check(current()==42,"replacement");
    // auto old=legacy(); // intentionally disabled to keep a clean baseline build
}
#else
void cpp14_deprecated_attribute() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
