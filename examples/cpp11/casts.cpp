#include "lab.hpp"

// Intent: Core casts: static_cast, dynamic_cast, const_cast and reinterpret_cast
// Before / evolution: Named casts were introduced before C++11 and remain preferable to ambiguous
// C-style casts.
// Rationale / advantages: static_cast performs checked-at-compile-time conversions; dynamic_cast
// checks polymorphic types at runtime; const_cast may only mutate originally nonconst objects;
// reinterpret_cast is low-level and nonportable.
// Debugger exercise: Inspect failed and successful dynamic_cast. Never use a cast to bypass const
// on an actually const object.
#if LAB_LANG >= 201103L
#include <cstdint>
#include <type_traits>

namespace {
struct Base{virtual ~Base()=default;}; struct Derived:Base{};
Derived* as_derived(Base* p) { return dynamic_cast<Derived*>(p); }
}

void cpp11_casts() {
    Derived d;
    Base* p=&d;
    Base plain;
    auto yes=as_derived(p);
    auto no=as_derived(&plain);
    int x=1;
    const int* c=&x;
    *const_cast<int*>(c)=2;
    void* erased=static_cast<void*>(&x);
    auto restored=static_cast<int*>(erased);
    unsigned char* bytes=reinterpret_cast<unsigned char*>(&x);
    lab::check(yes && !no && *restored==2 && bytes!=nullptr,"casts");
}
#else
void cpp11_casts() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
