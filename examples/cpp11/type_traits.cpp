#include "lab.hpp"

// Intent: Type traits, integral_constant, conditional, decay and common_type
// Before / evolution: Generic libraries once implemented their own traits using specialization and
// compiler-specific intrinsics.
// Rationale / advantages: Standard traits inspect and transform types without evaluating
// expressions; conditional selects a type, not a runtime value.
// Debugger exercise: Inspect selected aliases in the debugger or use static_assert to force
// diagnostics. C++14 adds _t aliases, C++17 _v helpers.
#if LAB_LANG >= 201103L
#include <type_traits>
#include <utility>

void cpp11_type_traits() {
    using T=std::conditional<true,int,double>::type;
    using D=std::decay<const int&>::type;
    using C=std::common_type<int,double>::type;
    static_assert(std::is_same<T,D>::value && std::is_same<C,double>::value,"traits");
    lab::check(std::integral_constant<int,42>::value==42,"type traits");
}
#else
void cpp11_type_traits() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
