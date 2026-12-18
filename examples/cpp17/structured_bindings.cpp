#include "lab.hpp"

// Intent: Structured bindings for tuples, pairs and aggregates
// Before / evolution: C++11 tie or repeated get calls were needed to unpack heterogeneous results.
// Rationale / advantages: Structured bindings name components directly; auto& aliases the source,
// while auto may make a hidden copy. Useful for map iteration.
// Debugger exercise: Inspect key and value in the loop; compare auto with auto&.
#if LAB_LANG >= 201703L
#include <map>
#include <tuple>
#include <string>

void cpp17_structured_bindings() {
    std::map<int,std::string> m{{1,"one"}};
    for(auto& [key,value]:m){if(key==1)value="changed";}
    auto [a,b]=std::make_pair(2,3);
    lab::check(m.at(1)=="changed" && a+b==5,"structured binding");
}
#else
void cpp17_structured_bindings() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
