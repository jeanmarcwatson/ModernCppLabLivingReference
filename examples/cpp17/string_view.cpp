#include "lab.hpp"

// Intent: std::string_view and borrowed text
// Before / evolution: Passing substrings by std::string could allocate; pointer/length pairs were
// awkward.
// Rationale / advantages: string_view is a cheap nonowning view and need not be NUL terminated.
// Never retain one past the backing storage lifetime.
// Debugger exercise: Inspect data pointers and lengths. Compare substr on a string with substr on
// a view.
#if LAB_LANG >= 201703L
#include <string>
#include <string_view>

void cpp17_string_view() {
    std::string owner="alpha:beta";
    std::string_view view=owner;
    auto tail=view.substr(6);
    lab::check(tail=="beta" && tail.data()==owner.data()+6,"string view");
}
#else
void cpp17_string_view() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
