#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <type_traits>

// Intent: remove_cvref, type_identity and is_constant_evaluated
// Before: Generic code composed remove_reference and remove_cv; identity wrappers were custom.
// Rationale / advantages: Standard aliases express intent directly and can control deduction.
// is_constant_evaluated distinguishes evaluation contexts.
// Debugger exercise / caveat: Inspect runtime flag; try changing the type supplied to
// remove_cvref.
namespace {
constexpr bool runtime_probe(){return std::is_constant_evaluated();}
}

void cpp20_type_traits() {
    static_assert(std::is_same_v<std::remove_cvref_t<const int&>,int>);
    static_assert(std::is_same_v<std::type_identity_t<int>,int>);
    constexpr bool compile_time=std::is_constant_evaluated();
    bool runtime=runtime_probe();
    lab::check(compile_time && !runtime,"type and evaluation helpers");
}

#else
void cpp20_type_traits() { lab::skip("Select C++20 or later mode"); }
#endif
