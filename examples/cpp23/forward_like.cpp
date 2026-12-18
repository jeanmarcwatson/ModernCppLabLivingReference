#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <utility>
#include <type_traits>

// Intent: std::forward_like
// Before: Propagating the cv/ref category of one object to a different object required traits and
// casts.
// Rationale / advantages: forward_like copies the relevant const and reference category, helping
// generic accessors preserve value semantics.
// Debugger exercise / caveat: Inspect references; note that the function cannot extend an object
// lifetime.
#if defined(__cpp_lib_forward_like)
void cpp23_forward_like() {
    int value=42;
    [[maybe_unused]] const int model=0;
    auto&& ref=std::forward_like<decltype((model))>(value);
    static_assert(std::is_same_v<decltype(ref),const int&>);
    lab::check(&ref==&value && ref==42,"forward_like");
}
#else
void cpp23_forward_like() { lab::skip("Requires defined(__cpp_lib_forward_like)"); }
#endif

#else
void cpp23_forward_like() { lab::skip("Select C++23 or later mode"); }
#endif
