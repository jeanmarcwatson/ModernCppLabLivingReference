#include "lab.hpp"

// Intent: std::copyable_function and qualified signatures
// Before / evolution: std::function owns a copyable callable but cannot express the same
// cv/ref/noexcept-qualified interface.
// Rationale / advantages: copyable_function extends type-erased owning wrappers with qualified
// signatures, complementing C++23 move_only_function and C++26 function_ref.
// Debugger exercise: Copy the wrapper and inspect independent state; compare 11/function_bind.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_copyable_function))
#include <functional>

void cpp26_copyable_function() {
    std::copyable_function<int() const noexcept> f=[]() noexcept {return 42;};
    auto copy=f;
    lab::check(f()==42 && copy()==42,"copyable function");
}
#else
void cpp26_copyable_function() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_copyable_function))"); }
#endif
