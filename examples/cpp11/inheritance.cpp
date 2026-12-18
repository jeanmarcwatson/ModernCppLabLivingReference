#include "lab.hpp"

// Intent: Inheritance, virtual dispatch, override, final and virtual destructors
// Before / evolution: Virtual functions existed before C++11, but accidental signature mismatches
// silently hid base methods.
// Rationale / advantages: override diagnoses mismatches and final prevents further
// overriding/inheritance. A virtual destructor permits safe deletion through a base pointer.
// Debugger exercise: Inspect the dynamic type of p and step into value. Remove const from the
// override and rebuild to see why override helps.
#if LAB_LANG >= 201103L
#include <memory>

namespace {
struct Base { virtual ~Base()=default; virtual int value() const=0; };
struct Derived final : Base { int value() const override {return 42;} };
}

void cpp11_inheritance() {
    std::unique_ptr<Base> p(new Derived);
    lab::check(p->value()==42,"virtual dispatch");
}
#else
void cpp11_inheritance() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
