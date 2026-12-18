#include "lab.hpp"

// Intent: Class template argument deduction and deduction guides
// Before / evolution: Before C++17, class template arguments had to be explicit or hidden behind
// make_* factories.
// Rationale / advantages: CTAD deduces template arguments from constructors or guides. It does not
// infer arbitrary intended element types.
// Debugger exercise: Inspect deduced types. Change constructor values to mixed types to explore
// deduction.
#if LAB_LANG >= 201703L
#include <vector>
#include <utility>
#include <type_traits>

namespace {
template<class T> struct Box{T value;}; template<class T> Box(T)->Box<T>;
}

void cpp17_ctad() {
    std::pair p{1,2.0};
    std::vector v{1,2,3};
    Box b{42};
    static_assert(std::is_same_v<decltype(p),std::pair<int,double>> && std::is_same_v<decltype(b),Box<int>>,"CTAD");
    lab::check(v.size()==3 && b.value==42,"deduction");
}
#else
void cpp17_ctad() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
