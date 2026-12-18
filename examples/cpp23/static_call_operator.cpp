#include "lab.hpp"
#if LAB_LANG >= 202100L


// Intent: Static operator() and stateless function objects
// Before: A stateless call operator still had an implicit object parameter.
// Rationale / advantages: A static call operator avoids the implicit receiver and can serve as an
// ordinary function pointer.
// Debugger exercise / caveat: Inspect pointer and result; static operator() cannot access instance
// state.
#if defined(__cpp_static_call_operator) && __cpp_static_call_operator >= 202207L
namespace {
struct Functor {static int operator()(int n){return n*2;}};
}

void cpp23_static_call_operator() {
    Functor f;
    auto ptr=&Functor::operator();
    lab::check(f(21)==42 && ptr(21)==42,"static call operator");
}
#else
void cpp23_static_call_operator() { lab::skip("Requires defined(__cpp_static_call_operator) && __cpp_static_call_operator >= 202207L"); }
#endif

#else
void cpp23_static_call_operator() { lab::skip("Select C++23 or later mode"); }
#endif
