#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <utility>
#include <type_traits>

// Intent: Explicit object parameter (deducing this)
// Before: const/non-const and lvalue/rvalue member overloads duplicated logic.
// Rationale / advantages: An explicit object parameter exposes the receiver to template deduction.
// It can preserve cv/ref qualifiers with a single implementation.
// Debugger exercise / caveat: Inspect self and result; try calling through a const object.
#if defined(__cpp_explicit_this_parameter) && __cpp_explicit_this_parameter >= 202110L
namespace {
struct Box {
    int value;
    template<class Self> decltype(auto) get(this Self&& self){
        return (std::forward<Self>(self).value);
    }
};
}

void cpp23_explicit_object() {
    Box box{7};
    const Box frozen{9};
    box.get()=42;
    static_assert(std::is_same_v<decltype(frozen.get()),const int&>);
    lab::check(box.get()==42 && frozen.get()==9,"explicit object");
}
#else
void cpp23_explicit_object() { lab::skip("Requires defined(__cpp_explicit_this_parameter) && __cpp_explicit_this_parameter >= 202110L"); }
#endif

#else
void cpp23_explicit_object() { lab::skip("Select C++23 or later mode"); }
#endif
