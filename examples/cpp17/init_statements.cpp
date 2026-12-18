#include "lab.hpp"

// Intent: if and switch initializer statements
// Before / evolution: Before C++17 a lookup iterator or status variable often leaked into an
// enclosing scope.
// Rationale / advantages: An init statement limits a temporary's lifetime and scope to the control
// statement; C++20 extends this idea to range-for.
// Debugger exercise: Inspect it inside the if; try referring to it after the statement to see the
// error.
#if LAB_LANG >= 201703L
#include <map>

void cpp17_init_statements() {
    std::map<int,int> m{{1,42}};
    int value=0;
    if(auto it=m.find(1);it!=m.end()) value=it->second;
    switch(int code=value;code){case 42: break; default: lab::check(false,"switch");}
    lab::check(value==42,"init statement");
}
#else
void cpp17_init_statements() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
