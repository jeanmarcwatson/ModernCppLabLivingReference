#include "lab.hpp"

// Intent: Ordered maps/sets and C++11 hash containers
// Before / evolution: Ordered associative containers were already available; unordered containers
// standardized hash-table interfaces.
// Rationale / advantages: Ordered lookup is logarithmic and sorted; unordered lookup is average
// constant time, worst-case linear. Hash/equality must agree and iteration order is unspecified.
// Debugger exercise: Inspect both map types and their iteration order; experiment with reserve for
// the hash table.
#if LAB_LANG >= 201103L
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <string>

void cpp11_ordered_unordered() {
    std::map<int,std::string> ordered{{2,"two"},{1,"one"}};
    std::unordered_map<int,std::string> hashed{{2,"two"},{1,"one"}};
    hashed.reserve(16);
    std::set<int> unique{1,1,2};
    std::unordered_set<int> hu{1,1,2};
    lab::check(ordered.begin()->first==1 && hashed.at(2)=="two" && unique.size()==2 && hu.size()==2,"associative containers");
}
#else
void cpp11_ordered_unordered() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
