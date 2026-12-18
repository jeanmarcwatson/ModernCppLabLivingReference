#include "lab.hpp"

// Intent: Language-level decay copy with auto(x) and auto{x}
// Before / evolution: Generic code often called a helper to create a decayed copy of an
// expression.
// Rationale / advantages: Explicit auto construction makes copying a value clear and strips
// references and top-level cv. It is not a deep copy of objects that contain pointers.
// Debugger exercise: Inspect original and copy; change the original after construction.
#if LAB_LANG >= 202100L && (defined(__cpp_auto_cast))
#include <type_traits>
#include <string>

void cpp23_decay_copy() {
    const std::string original="abc";
    auto copied=auto(original);
    copied[0]='A';
    static_assert(std::is_same_v<decltype(copied),std::string>);
    lab::check(original=="abc" && copied=="Abc","decay copy");
}
#else
void cpp23_decay_copy() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_auto_cast))"); }
#endif
