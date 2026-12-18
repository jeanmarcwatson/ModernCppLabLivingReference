#include "lab.hpp"

// Intent: Tuple get by unique type
// Before / evolution: C++11 get required positional indices, coupling callers to tuple order.
// Rationale / advantages: Type-based get expresses intent when each requested type appears exactly
// once. Named structures still better express domain meaning.
// Debugger exercise: Inspect values and try adding a second int to see the ambiguity diagnostic.
#if LAB_LANG >= 201402L
#include <tuple>
#include <string>

void cpp14_get_by_type() {
    std::tuple<int,std::string,double> t{7,"hello",2.5};
    auto& s=std::get<std::string>(t);
    s="changed";
    lab::check(std::get<int>(t)==7 && std::get<1>(t)=="changed","typed get");
}
#else
void cpp14_get_by_type() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
