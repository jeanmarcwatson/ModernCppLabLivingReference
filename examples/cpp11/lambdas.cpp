#include "lab.hpp"

// Intent: Lambdas: value/reference capture, mutable and return type
// Before / evolution: Custom function objects or bind expressions previously expressed local
// callbacks.
// Rationale / advantages: Captures hold local state close to its use. Reference capture borrows
// lifetime; mutable permits changing a value-captured copy, not the original.
// Debugger exercise: Inspect total and local after calls. Try capturing total by value and see why
// mutable may be needed.
#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void cpp11_lambdas() {
    int total=0;
    int local=5;
    auto accumulate=[&total](int n){total+=n;};
    auto counter=[local]() mutable -> int {return ++local;};
    std::vector<int> xs{1,2,3};
    std::for_each(xs.begin(),xs.end(),accumulate);
    int first=counter(), second=counter();
    lab::check(total==6 && local==5 && first==6 && second==7,"captures");
}
#else
void cpp11_lambdas() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
