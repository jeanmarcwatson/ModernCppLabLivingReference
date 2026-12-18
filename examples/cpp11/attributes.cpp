#include "lab.hpp"

// Intent: Standard attributes, static assertions and diagnostic intent
// Before / evolution: Compiler-specific annotations previously expressed nonreturning functions or
// diagnostic intent.
// Rationale / advantages: C++11 standardizes [[noreturn]] and attributes; later revisions add
// deprecated, nodiscard and more. An attribute is not a substitute for correct behavior.
// Debugger exercise: Read the helper; it is deliberately not called. Change the static_assert to
// observe a diagnostic.
#if LAB_LANG >= 201103L
#include <cstdlib>

namespace {
[[noreturn]] void stop_demo(){std::abort();}
}

void cpp11_attributes() {
    static_assert(sizeof(char)==1,"byte unit");
    auto pointer=&stop_demo;
    lab::check(pointer!=nullptr,"attribute example compiles");
}
#else
void cpp11_attributes() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
