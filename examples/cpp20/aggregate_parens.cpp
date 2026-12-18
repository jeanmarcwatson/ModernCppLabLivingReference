#include "lab.hpp"

// Intent: Parenthesized aggregate initialization and defaulted bit-fields
// Before / evolution: Earlier aggregates used braces; default member initializers for bit-fields
// were not permitted.
// Rationale / advantages: Parenthesized initialization works with generic construction machinery;
// unlike braces it allows narrowing and does not provide equivalent reference lifetime extension.
// Debugger exercise: Inspect flags and point; compare 14/aggregate_defaults.
#if LAB_LANG >= 202002L && (defined(__cpp_aggregate_paren_init))
#include <type_traits>

void cpp20_aggregate_parens() {
    struct Point{int x;int y;};
    Point p(2,3);
    struct Flags{unsigned mode:3=5;};
    Flags f;
    lab::check(p.x==2 && p.y==3 && f.mode==5,"aggregate updates");
}
#else
void cpp20_aggregate_parens() { lab::skip("Requires LAB_LANG >= 202002L && (defined(__cpp_aggregate_paren_init))"); }
#endif
