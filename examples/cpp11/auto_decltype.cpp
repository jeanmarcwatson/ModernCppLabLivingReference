#include "lab.hpp"

// Intent: Type deduction: auto, decltype and trailing return types
// Before / evolution: Explicit iterator and template result types could be lengthy; typeof was a
// compiler extension.
// Rationale / advantages: auto deduces a variable type; decltype preserves the declared type or
// expression category. Trailing return permits naming parameters in the type.
// Debugger exercise: Inspect x, copy and alias. Note that decltype((x)) is int& but decltype(x) is
// int.
#if LAB_LANG >= 201103L
#include <type_traits>

namespace {
template<class A,class B> auto combine(A a,B b)->decltype(a+b) {return a+b;}
}

void cpp11_auto_decltype() {
    int x=4;
    const int& r=x;
    auto copy=r;
    auto& alias=x;
    static_assert(std::is_same<decltype(copy),int>::value,"auto drops top-level cv/ref");
    static_assert(std::is_same<decltype((x)),int&>::value,"lvalue expression");
    alias=7;
    auto result=combine(x,2.5);
    lab::check(copy==4 && x==7 && result==9.5,"deduction");
}
#else
void cpp11_auto_decltype() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
