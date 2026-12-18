#include "lab.hpp"

// Intent: Transparent comparators and heterogeneous ordered lookup
// Before / evolution: C++11 lookup generally constructed the container key type, sometimes
// allocating temporary strings.
// Rationale / advantages: std::less<> exposes transparent comparison, allowing lookup with
// compatible key types without constructing a key. Hash containers gain heterogeneous lookup in
// C++20.
// Debugger exercise: Step into find with a string literal and inspect the map.
#if LAB_LANG >= 201402L
#include <map>
#include <string>
#include <functional>

void cpp14_heterogeneous_lookup() {
    std::map<std::string,int,std::less<>> m{{"alpha",1}};
    auto it=m.find("alpha");
    lab::check(it!=m.end() && it->second==1,"transparent lookup");
}
#else
void cpp14_heterogeneous_lookup() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
