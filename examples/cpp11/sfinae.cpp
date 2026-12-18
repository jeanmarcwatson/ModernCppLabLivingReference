#include "lab.hpp"

// Intent: SFINAE with enable_if and type traits
// Before / evolution: Before concepts, overload eligibility relied on substitution failure and
// hand-written traits.
// Rationale / advantages: enable_if removes an overload when the condition is false, but
// diagnostics can be complex. C++20 constraints are generally clearer for new interfaces.
// Debugger exercise: Inspect the chosen overloads and change input types. Compare 20/concepts.
#if LAB_LANG >= 201103L
#include <type_traits>

namespace {
template<class T> typename std::enable_if<std::is_integral<T>::value,int>::type kind(T){return 1;}
template<class T> typename std::enable_if<!std::is_integral<T>::value,int>::type kind(T){return 2;}
}

void cpp11_sfinae() {
    int a=kind(5), b=kind(2.5);
    lab::check(a==1 && b==2,"SFINAE");
}
#else
void cpp11_sfinae() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
