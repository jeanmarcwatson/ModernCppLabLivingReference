#include "lab.hpp"

// Intent: integer_sequence, index_sequence and tuple expansion
// Before / evolution: C++11 tuple expansion needed recursive index generation or custom utilities.
// Rationale / advantages: index_sequence exposes compile-time indices for pack expansion, useful
// for adapting tuple-like values. C++17 apply removes common boilerplate.
// Debugger exercise: Step into sum_tuple; inspect the indices via the template specialization.
#if LAB_LANG >= 201402L
#include <utility>
#include <tuple>

namespace {
template<class T,std::size_t... I> int sum_tuple(T const& t,std::index_sequence<I...>){int result=0; int unused[]={0,(result+=std::get<I>(t),0)...}; (void)unused; return result;}
}

void cpp14_integer_sequence() {
    auto t=std::make_tuple(1,2,3);
    auto result=sum_tuple(t,std::make_index_sequence<3>{});
    lab::check(result==6,"index sequence");
}
#else
void cpp14_integer_sequence() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
