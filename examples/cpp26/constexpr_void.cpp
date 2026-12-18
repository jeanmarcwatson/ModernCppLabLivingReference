#include "lab.hpp"
#if LAB_LANG >= 202100L


// Intent: Constant-evaluated cast from void pointer
// Before: Type-erased constexpr interfaces could not recover a typed pointer from void*.
// Rationale / advantages: Restricted casts can recover the original object type during constant
// evaluation, enabling more constexpr type erasure.
// Debugger exercise / caveat: Change the recovered type to an incompatible one to see a compile-
// time error.
#if defined(__cpp_constexpr) && __cpp_constexpr >= 202306L
namespace {
constexpr int recover(){int v=42;void* erased=&v;return *static_cast<int*>(erased);}
}

void cpp26_constexpr_void() {
    static_assert(recover()==42);
    lab::check(recover()==42,"constexpr pointer recovery");
}
#else
void cpp26_constexpr_void() { lab::skip("Requires defined(__cpp_constexpr) && __cpp_constexpr >= 202306L"); }
#endif

#else
void cpp26_constexpr_void() { lab::skip("Select C++23 or later mode"); }
#endif
