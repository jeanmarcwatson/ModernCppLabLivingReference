#include "lab.hpp"

// Intent: std::function, std::bind, reference_wrapper and mem_fn
// Before / evolution: Callable type erasure and partial application previously needed custom
// wrappers or libraries.
// Rationale / advantages: std::function stores copyable callables behind a uniform signature; bind
// adapts arguments, but lambdas are often clearer. std::ref explicitly borrows a reference.
// Debugger exercise: Inspect the original total after the wrapped call; compare the bind-produced
// callable with the std::function wrapper. The borrowed total must outlive the wrapper.
#if LAB_LANG >= 201103L
#include <functional>

namespace {
void add_to(int& a,int b){a+=b;} struct Item{int n;};
}

void cpp11_function_bind() {
    int total=0;
    std::function<void(int)> f=std::bind(add_to,std::ref(total),std::placeholders::_1);
    f(5);
    Item item{4};
    auto get=std::mem_fn(&Item::n);
    lab::check(total==5 && get(item)==4,"callable wrappers");
}
#else
void cpp11_function_bind() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
