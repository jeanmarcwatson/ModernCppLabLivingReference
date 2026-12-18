#include "lab.hpp"

// Intent: Variable templates and type-trait alias templates
// Before / evolution: Previously a template class with a static value represented a parameterized
// constant; C++11 traits required typename ...::type.
// Rationale / advantages: Variable templates directly parameterize a value; _t aliases remove
// boilerplate. Standard _v aliases arrive in C++17.
// Debugger exercise: Inspect pi<float> and pi<double>, and change the type alias.
#if LAB_LANG >= 201402L
#include <type_traits>

namespace {
template<class T> constexpr T pi=T(3.14159265358979323846L);
}

void cpp14_variable_templates() {
    constexpr auto f=pi<float>;
    constexpr auto d=pi<double>;
    using T=std::remove_reference_t<const int&>;
    static_assert(std::is_same<T,const int>::value,"trait alias");
    lab::check(f>3.14f && d<3.15,"variable templates");
}
#else
void cpp14_variable_templates() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
