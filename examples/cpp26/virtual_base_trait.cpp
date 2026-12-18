#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <type_traits>

// Intent: std::is_virtual_base_of
// Before: is_base_of does not distinguish virtual inheritance; ad hoc detection was unreliable.
// Rationale / advantages: A dedicated trait lets generic libraries distinguish virtual base
// relationships at compile time.
// Debugger exercise / caveat: Compare the two static results; change Derived to ordinary
// inheritance.
#if defined(__cpp_lib_is_virtual_base_of)
void cpp26_virtual_base_trait() {
    struct Base{};
    struct Virtual:virtual Base{};
    struct Ordinary:Base{};
    constexpr bool a=std::is_virtual_base_of_v<Base,Virtual>;
    constexpr bool b=std::is_virtual_base_of_v<Base,Ordinary>;
    static_assert(a && !b);
    lab::check(a && !b,"virtual base detection");
}
#else
void cpp26_virtual_base_trait() { lab::skip("Requires defined(__cpp_lib_is_virtual_base_of)"); }
#endif

#else
void cpp26_virtual_base_trait() { lab::skip("Select C++23 or later mode"); }
#endif
