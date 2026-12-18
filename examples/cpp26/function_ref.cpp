#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <functional>

// Intent: std::function_ref: borrowed type-erased callable
// Before: Templated callbacks expose implementations; std::function may own and allocate a target.
// Rationale / advantages: function_ref provides non-owning type erasure for synchronous callbacks.
// The callable must outlive all uses.
// Debugger exercise / caveat: Step into the captured lambda; do not return ref from this
// function.
#if defined(__cpp_lib_function_ref)
void cpp26_function_ref() {
    int bias=2;
    auto fn=[&](int n){return n+bias;};
    std::function_ref<int(int)> ref=fn;
    lab::check(ref(40)==42,"borrowed callable");
}
#else
void cpp26_function_ref() { lab::skip("Requires defined(__cpp_lib_function_ref)"); }
#endif

#else
void cpp26_function_ref() { lab::skip("Select C++23 or later mode"); }
#endif
