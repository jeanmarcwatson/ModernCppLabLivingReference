#include "lab.hpp"

// Intent: Core aggregates, unions and standard-layout traits
// Before / evolution: Unions and aggregates predate C++11; modern type traits describe important
// layout properties.
// Rationale / advantages: A union shares storage among alternatives, but reading inactive members
// is generally unsafe. C++17 variant tracks the active alternative automatically.
// Debugger exercise: Inspect u after activating each member; only read the currently active
// member.
#if LAB_LANG >= 201103L
#include <type_traits>

void cpp11_union_aggregate() {
    union Number {int i; double d;};
    Number u{7};
    int first=u.i;
    u.d=2.5;
    struct Point{int x;int y;};
    Point p{1,2};
    static_assert(std::is_standard_layout<Point>::value,"layout");
    lab::check(first==7 && u.d==2.5 && p.y==2,"aggregate and union");
}
#else
void cpp11_union_aggregate() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
