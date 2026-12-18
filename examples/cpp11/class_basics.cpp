#include "lab.hpp"

// Intent: Classes: access, constructors, default/delete and member initializers
// Before / evolution: Constructors formerly repeated default member values; noncopyable classes
// declared inaccessible copy functions.
// Rationale / advantages: Default member initialization centralizes defaults; =delete gives a
// clear diagnostic; =default requests compiler semantics.
// Debugger exercise: Step into the constructor. Attempt to copy Widget and inspect the diagnostic.
#if LAB_LANG >= 201103L
#include <type_traits>

namespace {
class Widget { int value=5; public: Widget()=default; explicit Widget(int v):value(v){} Widget(const Widget&)=delete; Widget& operator=(const Widget&)=delete; int get() const {return value;} };
}

void cpp11_class_basics() {
    Widget a;
    Widget b(9);
    static_assert(!std::is_copy_constructible<Widget>::value,"no copy construction");
    static_assert(!std::is_copy_assignable<Widget>::value,"no copy assignment");
    lab::check(a.get()==5 && b.get()==9,"class initialization");
}
#else
void cpp11_class_basics() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
