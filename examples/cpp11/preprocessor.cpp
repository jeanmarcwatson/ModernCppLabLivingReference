#include "lab.hpp"

// Intent: Core preprocessing, macros, conditional compilation and static checks
// Before / evolution: Macros predate modern C++; C++11 static_assert and constexpr replace many
// macro uses.
// Rationale / advantages: Macros operate on tokens, not types, and may evaluate arguments
// repeatedly. Prefer typed functions, reserve macros for compilation switches and token
// operations.
// Debugger exercise: Inspect stringification output; compare a typed square with a macro that
// would duplicate side effects.
#if LAB_LANG >= 201103L
#include <string>

void cpp11_preprocessor() {
    #define LAB_STRINGIZE_IMPL(x) #x
    #define LAB_STRINGIZE(x) LAB_STRINGIZE_IMPL(x)
    int n=3;
    auto square=[](int x){return x*x;};
    int result=square(n++);
    std::string token=LAB_STRINGIZE(42);
    #undef LAB_STRINGIZE
    #undef LAB_STRINGIZE_IMPL
    lab::check(result==9 && n==4 && token=="42","preprocessor");
}
#else
void cpp11_preprocessor() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
