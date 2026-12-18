#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <map>
#include <vector>
#include <string>

// Intent: contains, erase_if, starts_with and ends_with
// Before: find/end comparisons and erase-remove idioms were boilerplate.
// Rationale / advantages: Dedicated operations say what they do and avoid common iterator
// mistakes. erase_if still invalidates affected iterators.
// Debugger exercise / caveat: Inspect erased and resulting vector; try a missing map key.
void cpp20_containers() {
    std::map<std::string,int> m{{"alpha",1}};
    std::vector<int> v{1,2,3,4};
    auto erased=std::erase_if(v,[](int n){return n%2==0;});
    std::string key="alpha";
    lab::check(m.contains(key) && erased==2 && key.starts_with("al") && key.ends_with("ha"),"container helpers");
}

#else
void cpp20_containers() { lab::skip("Select C++20 or later mode"); }
#endif
