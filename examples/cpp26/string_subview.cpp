#include "lab.hpp"

// Intent: String and string_view subview without allocation
// Before / evolution: std::string::substr returns an owning copy; callers explicitly constructed a
// string_view to avoid allocation.
// Rationale / advantages: subview returns a borrowed substring, removing boilerplate while making
// lifetime important. The source must outlive the subview.
// Debugger exercise: Inspect the pointer into the original string and change one character in the
// original.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_string_subview))
#include <string>
#include <string_view>

void cpp26_string_subview() {
    std::string s="alpha:beta";
    auto part=s.subview(6);
    s[6]='B';
    lab::check(part=="Beta" && part.data()==s.data()+6,"subview");
}
#else
void cpp26_string_subview() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_string_subview))"); }
#endif
