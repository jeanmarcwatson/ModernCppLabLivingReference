#include "lab.hpp"

// Intent: if constexpr and compile-time branch selection
// Before / evolution: C++11/14 tag dispatch, specialization and SFINAE separated type-dependent
// implementations.
// Rationale / advantages: A discarded dependent branch is not instantiated, permitting a single
// readable function template. Outside templates discarded statements still need to be well-formed.
// Debugger exercise: Step into both instantiations; observe that only the chosen branch executes.
#if LAB_LANG >= 201703L
#include <type_traits>
#include <string>

namespace {
template<class T> std::string describe(T const& v){if constexpr(std::is_integral_v<T>)return std::to_string(v); else return v;}
}

void cpp17_if_constexpr() {
    auto n=describe(42);
    auto s=describe(std::string("abc"));
    lab::check(n=="42" && s=="abc","if constexpr");
}
#else
void cpp17_if_constexpr() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
