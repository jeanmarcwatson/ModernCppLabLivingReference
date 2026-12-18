#include "lab.hpp"

// Intent: make_unique, including dynamically sized arrays
// Before / evolution: C++11 required explicit new for unique_ptr; make_shared was already
// available.
// Rationale / advantages: make_unique keeps allocation and ownership together and avoids repeating
// the type. Array overload value-initializes elements.
// Debugger exercise: Inspect array and unique pointer. Compare with 11/unique_shared_weak.
#if LAB_LANG >= 201402L
#include <memory>

void cpp14_make_unique() {
    auto p=std::make_unique<int>(42);
    auto a=std::make_unique<int[]>(3);
    a[1]=7;
    lab::check(*p==42 && a[0]==0 && a[1]==7,"make_unique");
}
#else
void cpp14_make_unique() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
