#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <string_view>

// Intent: std::expected: value or typed error
// Before: Exceptions, status codes and output parameters were common; optional loses the reason
// for failure.
// Rationale / advantages: Expected makes a recoverable failure part of the return type. It does
// not force callers to inspect the error, and value() can throw.
// Debugger exercise / caveat: Step through valid and invalid division; inspect value and error
// alternatives.
#if defined(__cpp_lib_expected) && __cpp_lib_expected >= 202202L
namespace {
// lab.hpp conditionally includes <expected>.
std::expected<int,std::string_view> divide(int a,int b){
    if(b==0) return std::unexpected("division by zero");
    return a/b; // demonstration inputs are small; real code must handle INT_MIN/-1
}
}

void cpp23_expected() {
    auto good=divide(12,3), bad=divide(12,0);
    lab::check(good && *good==4 && !bad && bad.error()=="division by zero","typed result");
}
#else
void cpp23_expected() { lab::skip("Requires defined(__cpp_lib_expected) && __cpp_lib_expected >= 202202L"); }
#endif

#else
void cpp23_expected() { lab::skip("Select C++23 or later mode"); }
#endif
