#include "lab.hpp"

// Intent: Writable string data and nonmember size/empty/data
// Before / evolution: Before C++17 string::data was const; generic code used member functions or
// custom overloads.
// Rationale / advantages: Mutable data allows writing within the existing string size, while
// std::size/empty/data also support arrays. Capacity alone does not permit writing beyond size.
// Debugger exercise: Inspect the character buffer before and after mutation. Do not overwrite the
// terminator with a nonzero value.
#if LAB_LANG >= 201703L
#include <string>
#include <vector>
#include <iterator>

void cpp17_string_mutable_data() {
    std::string s="abc";
    s.data()[0]='A';
    int a[]={1,2,3};
    lab::check(s=="Abc" && std::size(a)==3 && !std::empty(a) && *std::data(a)==1,"data utilities");
}
#else
void cpp17_string_mutable_data() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
