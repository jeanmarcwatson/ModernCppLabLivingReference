#include "lab.hpp"

// Intent: constexpr unique_ptr and compile-time ownership
// Before / evolution: C++20 permits transient dynamic allocation during constant evaluation, but
// unique_ptr operations were not yet fully constexpr.
// Rationale / advantages: C++23 allows RAII ownership in constant evaluation when memory is
// released before the expression completes.
// Debugger exercise: Inspect result; try returning the owning pointer as a constexpr variable to
// see the allocation restriction.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_constexpr_memory) && __cpp_lib_constexpr_memory >= 202202L)
#include <memory>

void cpp23_constexpr_unique_ptr() {
    constexpr int result=[] {auto p=std::make_unique<int>(42); return *p;}();
    static_assert(result==42);
    lab::check(result==42,"constexpr ownership");
}
#else
void cpp23_constexpr_unique_ptr() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_constexpr_memory) && __cpp_lib_constexpr_memory >= 202202L)"); }
#endif
