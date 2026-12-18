#include "lab.hpp"

// Intent: Guaranteed prvalue construction and copy elision
// Before / evolution: Earlier return-by-value could require an accessible copy or move even when
// the compiler elided it.
// Rationale / advantages: C++17 prvalues construct directly into their destination in specified
// cases. Named return value optimization is still optional.
// Debugger exercise: Set a breakpoint in the constructor: the object is constructed once. Adding a
// named local return would require movable/copyable semantics.
#if LAB_LANG >= 201703L
#include <type_traits>

namespace {
struct Immobile{int value; explicit Immobile(int v):value(v){} Immobile(Immobile const&)=delete; Immobile(Immobile&&)=delete;};
Immobile create(){return Immobile(42);}
}

void cpp17_copy_elision() {
    auto x=create();
    lab::check(x.value==42,"direct construction");
}
#else
void cpp17_copy_elision() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
