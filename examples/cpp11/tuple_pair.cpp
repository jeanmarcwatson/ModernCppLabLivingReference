#include "lab.hpp"

// Intent: Tuple, pair, tie and tuple_cat
// Before / evolution: Returning several heterogeneous values formerly required a dedicated struct
// or output parameters.
// Rationale / advantages: Tuples provide positional heterogeneous storage. Prefer named structs
// for domain meaning; C++17 structured bindings improve unpacking.
// Debugger exercise: Inspect std::get values, then see how tie writes into existing variables.
#if LAB_LANG >= 201103L
#include <tuple>
#include <utility>
#include <string>

void cpp11_tuple_pair() {
    std::tuple<int,std::string> t(7,"seven");
    int n=0;
    std::string text;
    std::tie(n,text)=t;
    auto joined=std::tuple_cat(t,std::make_tuple(true));
    std::pair<int,int> p=std::make_pair(2,3);
    lab::check(n==7 && text=="seven" && std::get<2>(joined) && p.second==3,"tuple");
}
#else
void cpp11_tuple_pair() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
