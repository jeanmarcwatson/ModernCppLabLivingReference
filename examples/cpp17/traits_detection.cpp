#include "lab.hpp"

// Intent: void_t, conjunction, disjunction and _v trait helpers
// Before / evolution: C++11 detection idioms needed custom void machinery and verbose ::value or
// ::type.
// Rationale / advantages: void_t enables substitution-based detection, conjunction short-circuits
// template instantiation, and _v helpers simplify trait usage. Concepts later make requirements
// more direct.
// Debugger exercise: Change WithSize to an int to see the trait become false. Compare 20/concepts.
#if LAB_LANG >= 201703L
#include <type_traits>
#include <utility>

namespace {
struct WithSize{int size() const{return 0;}};
template<class T,class=void> struct has_size:std::false_type{};
template<class T> struct has_size<T,std::void_t<decltype(std::declval<T const&>().size())>>:std::true_type{};
}

void cpp17_traits_detection() {
    static_assert(has_size<WithSize>::value && !has_size<int>::value);
    static_assert(std::conjunction_v<std::is_integral<int>,std::is_signed<int>>);
    static_assert(std::disjunction_v<std::is_integral<int>,std::is_integral<double>>);
    lab::check(true,"traits compile");
}
#else
void cpp17_traits_detection() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
