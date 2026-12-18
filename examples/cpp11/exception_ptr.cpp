#include "lab.hpp"

// Intent: Exception handling, exception_ptr and error_code
// Before / evolution: Exceptions existed before C++11; transporting them across execution contexts
// was difficult.
// Rationale / advantages: exception_ptr captures the active exception without slicing, and
// error_code represents recoverable failures without throwing. Use exceptions for failure paths,
// not normal branching.
// Debugger exercise: Set a breakpoint in each catch; inspect the exception object and error
// category.
#if LAB_LANG >= 201103L
#include <exception>
#include <stdexcept>
#include <system_error>

void cpp11_exception_ptr() {
    std::exception_ptr ep;
    try {throw std::runtime_error("failure");} catch(...) {ep=std::current_exception();}
    bool caught=false;
    try {std::rethrow_exception(ep);} catch(const std::runtime_error& e){caught=std::string(e.what())=="failure";}
    auto ec=std::make_error_code(std::errc::invalid_argument);
    lab::check(caught && ec==std::errc::invalid_argument,"errors");
}
#else
void cpp11_exception_ptr() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
