#include "lab.hpp"

// Intent: String view versus owning string
// History / older approach: Before C++17, pointer/length pairs or copied substrings were common.
// Rationale / advantages: string_view borrows characters and allows cheap slices.
// Pitfall / trade-off: Not necessarily null terminated; must not outlive owner or survive
// invalidating mutation.
// Debugger exercise: Compare data pointers without changing storage.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L && defined(__cpp_lib_string_view) && __cpp_lib_string_view >= 201606L
#include <string_view>

void ref_library_string_view_lifetime() {
    std::string s = "alpha beta";
    std::string_view view(s);
    auto part = view.substr(6);
    lab::check(part == "beta" && part.data() == s.data() + 6, "borrowed slice");
}
#else
void ref_library_string_view_lifetime() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
