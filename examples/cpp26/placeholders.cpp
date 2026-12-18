#include "lab.hpp"

// Intent: Name-independent placeholder declarations
// Before / evolution: Repeated unused variable declarations required unique invented names.
// Rationale / advantages: Name-independent declarations using underscore allow multiple qualifying
// declarations in a scope without a name conflict. This does not turn underscore into a general
// discard expression.
// Debugger exercise: Inspect a and b; the underscores are intentionally not referenced.
#if LAB_LANG >= 202100L && (defined(__cpp_placeholder_variables))
#include <mutex>

void cpp26_placeholders() {
    int a=1,b=2;
    [[maybe_unused]] int _=a;
    [[maybe_unused]] int _=b;
    lab::check(a+b==3,"name independent declarations");
}
#else
void cpp26_placeholders() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_placeholder_variables))"); }
#endif
