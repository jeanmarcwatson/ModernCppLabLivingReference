#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <string>

// Intent: Expected monadic operations and error transformation
// Before: Manual branching was needed to propagate typed errors through successive calls.
// Rationale / advantages: and_then chains fallible operations with compatible errors;
// transform_error maps error types without losing success values.
// Debugger exercise / caveat: Inspect good/bad and see which lambdas execute.
#if defined(__cpp_lib_expected) && __cpp_lib_expected >= 202211L
void cpp23_expected_monadic() {
    std::expected<int,int> start=7;
    auto good=start.and_then([](int n)->std::expected<int,int>{return n*6;});
    std::expected<int,int> fail=std::unexpected(404);
    auto bad=fail.transform_error([](int n){return std::to_string(n);});
    lab::check(good==42 && !bad && bad.error()=="404","expected composition");
}
#else
void cpp23_expected_monadic() { lab::skip("Requires defined(__cpp_lib_expected) && __cpp_lib_expected >= 202211L"); }
#endif

#else
void cpp23_expected_monadic() { lab::skip("Select C++23 or later mode"); }
#endif
