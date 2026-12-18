#include "lab.hpp"

// Intent: Core syntax: if, switch, loops, break, continue, range-for
// Before / evolution: C++98 used indexed loops or explicitly typed iterators; C++11 added range-
// for.
// Rationale / advantages: Range-for makes element access and mutation clearer, while ordinary
// loops still suit index and multi-step control flow.
// Debugger exercise: Watch n in each loop. Change auto& to auto and observe the original vector no
// longer changes.
#if LAB_LANG >= 201103L
#include <vector>

void cpp11_control_flow() {
    std::vector<int> xs{1,2,3,4};
    for (auto& n : xs) n *= 2;
    int sum=0;
    for (int n : xs) { if(n==4) continue; if(n==8) break; sum+=n; }
    int count=0;
    while(count<2) ++count;
    do { --count; } while(count>1);
    int code=0;
    switch(sum) { case 8: code=42; break; default: code=-1; }
    lab::check(code==42 && count==1 && xs[0]==2,"control flow");
}
#else
void cpp11_control_flow() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
