#include "lab.hpp"

// Intent: Delegating and inheriting constructors, explicit conversions
// Before / evolution: Repeated constructor initialization could diverge, and forwarding base
// constructors required boilerplate.
// Rationale / advantages: Delegation shares initialization in one constructor; using Base::Base
// inherits base constructors. explicit prevents unintended conversions.
// Debugger exercise: Inspect d and c, then remove explicit and observe the conversion trait.
#if LAB_LANG >= 201103L
#include <type_traits>

namespace {
struct Counter {int n; explicit Counter(int v):n(v){} Counter():Counter(10){} explicit operator bool() const {return n!=0;} };
struct Derived:Counter {using Counter::Counter;};
}

void cpp11_constructors() {
    Derived d(7);
    Counter c;
    static_assert(!std::is_convertible<int,Counter>::value,"explicit");
    lab::check(d.n==7 && c.n==10,"constructors");
}
#else
void cpp11_constructors() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
