#include "lab.hpp"

// Intent: Variadic macros and __VA_OPT__
// Before / evolution: Portable variadic macros previously struggled with the optional comma before
// an empty argument pack.
// Rationale / advantages: __VA_OPT__ conditionally emits tokens when arguments are present. Prefer
// typed functions when token manipulation is not needed.
// Debugger exercise: Inspect both generated strings. The macro is immediately undefined to avoid
// contaminating other code.
#if LAB_LANG >= 202002L
#include <string>

void cpp20_va_opt() {
    #define LAB_ARGS(first,...) first __VA_OPT__(,) __VA_ARGS__
    int a[]={LAB_ARGS(1)};
    int b[]={LAB_ARGS(1,2,3)};
    #undef LAB_ARGS
    lab::check(sizeof(a)/sizeof(int)==1 && sizeof(b)/sizeof(int)==3,"optional macro tokens");
}
#else
void cpp20_va_opt() { lab::skip("Requires LAB_LANG >= 202002L"); }
#endif
