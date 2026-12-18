#include "lab.hpp"

// Intent: Variadic templates and recursive pack expansion
// Before / evolution: C++98 template libraries often generated overloads for fixed argument
// counts.
// Rationale / advantages: Parameter packs allow arbitrary arity, with sizeof... and recursive
// decomposition. C++17 folds simplify many recursions.
// Debugger exercise: Step through sum and observe each specialization in the call stack. Compare
// 17/fold_expressions.
#if LAB_LANG >= 201103L
#include <cstddef>

namespace {
int sum(){return 0;} template<class... Ts> int sum(int first,Ts... rest){return first+sum(rest...);}
template<class... Ts> std::size_t arity(Ts...){return sizeof...(Ts);}
}

void cpp11_variadic_templates() {
    auto result=sum(1,2,3,4);
    auto count=arity(1,2.0,"a");
    lab::check(result==10 && count==3,"variadics");
}
#else
void cpp11_variadic_templates() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
