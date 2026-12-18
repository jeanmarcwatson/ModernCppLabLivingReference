#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <optional>

// Intent: std::optional as a zero-or-one element range
// Before: Conditional loops or custom singleton views were needed.
// Rationale / advantages: Treat presence as a one-element range and absence as empty, simplifying
// generic pipelines. The optional still owns its object.
// Debugger exercise / caveat: Step through loops with present and absent values.
#if defined(__cpp_lib_optional_range_support)
void cpp26_optional_range() {
    std::optional<int> present=42, missing;
    int sum=0;
    for(int n:present)sum+=n;
    for(int n:missing)sum+=n;
    lab::check(sum==42,"optional range");
}
#else
void cpp26_optional_range() { lab::skip("Requires defined(__cpp_lib_optional_range_support)"); }
#endif

#else
void cpp26_optional_range() { lab::skip("Select C++23 or later mode"); }
#endif
