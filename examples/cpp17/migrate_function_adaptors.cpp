#include "lab.hpp"

// Intent: Migration: old binders, ptr_fun and unary_function to lambdas
// Before / evolution: bind1st/bind2nd, ptr_fun, mem_fun and unary_function/binary_function were
// deprecated in C++11 and removed in C++17.
// Rationale / advantages: Lambdas express parameter binding and arbitrary predicates locally
// without legacy argument typedefs. std::mem_fn remains available.
// Debugger exercise: Step into the lambda; change the bound threshold and inspect the count.
#if LAB_LANG >= 201703L
#include <functional>
#include <algorithm>
#include <vector>

void cpp17_migrate_function_adaptors() {
    std::vector<int> xs{1,2,3,4};
    int threshold=2;
    auto count=std::count_if(xs.begin(),xs.end(),[threshold](int n){return n>threshold;});
    lab::check(count==2,"lambda replacement");
}
#else
void cpp17_migrate_function_adaptors() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
