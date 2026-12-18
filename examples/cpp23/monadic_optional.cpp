#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <optional>

// Intent: Optional monadic operations: and_then, transform, or_else
// Before: Nested ifs and manual unwrap/re-wrap obscured value propagation.
// Rationale / advantages: These operations compose functions while propagating absence. and_then
// expects optional results; transform wraps ordinary values.
// Debugger exercise / caveat: Inspect result and missing; put a breakpoint in each lambda and
// compare paths.
#if defined(__cpp_lib_optional) && __cpp_lib_optional >= 202110L
void cpp23_monadic_optional() {
    std::optional<int> input=5;
    auto result=input.and_then([](int n)->std::optional<int>{if(n>0)return n*2;return {};})
        .transform([](int n){return n+1;});
    auto missing=std::optional<int>{}.or_else([]{return std::optional{42};});
    lab::check(result==11 && missing==42,"optional composition");
}
#else
void cpp23_monadic_optional() { lab::skip("Requires defined(__cpp_lib_optional) && __cpp_lib_optional >= 202110L"); }
#endif

#else
void cpp23_monadic_optional() { lab::skip("Select C++23 or later mode"); }
#endif
