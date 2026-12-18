#include "lab.hpp"

// Intent: std::uncaught_exceptions and scope outcome observation
// Before / evolution: uncaught_exception was a boolean and could not distinguish nested exception
// counts.
// Rationale / advantages: A scope guard can compare exception counts when determining whether
// stack unwinding has begun. C++23 scope guards are not standardized as general library
// facilities; explicit RAII remains useful.
// Debugger exercise: Set a breakpoint in the destructor, compare normal and exceptional scopes.
#if LAB_LANG >= 201703L
#include <exception>
#include <stdexcept>

namespace {
struct Observer{int initial;bool& out;~Observer(){out=std::uncaught_exceptions()>initial;}};
}

void cpp17_uncaught_exceptions() {
    bool unwinding=false;
    try{Observer guard{std::uncaught_exceptions(),unwinding}; throw std::runtime_error("test");}catch(...){}
    lab::check(unwinding,"uncaught exception count");
}
#else
void cpp17_uncaught_exceptions() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
