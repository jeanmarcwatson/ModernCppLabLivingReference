#include "lab.hpp"

// Intent: Templates: specialization, aliases and dependent names
// Before / evolution: Class/function templates predate C++11; typedef could not itself be
// parameterized.
// Rationale / advantages: Alias templates name families of types, and partial specialization
// selects implementations structurally. typename disambiguates dependent types.
// Debugger exercise: Inspect the two trait results. Compare the partial specialization with
// concepts in C++20.
#if LAB_LANG >= 201103L
#include <vector>
#include <type_traits>

namespace {
template<class T> using Vec=std::vector<T>;
template<class T> struct element {using type=typename T::value_type;};
template<class T> struct is_ptr:std::false_type{}; template<class T> struct is_ptr<T*>:std::true_type{};
}

void cpp11_templates_aliases() {
    Vec<int> values{1,2};
    element<Vec<int>>::type n=values[0];
    static_assert(is_ptr<int*>::value && !is_ptr<int>::value,"partial specialization");
    lab::check(n==1,"alias templates");
}
#else
void cpp11_templates_aliases() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
