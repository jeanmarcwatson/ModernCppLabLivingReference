#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <algorithm>
#include <vector>
#include <complex>

// Intent: List initialization for algorithm value arguments
// Before: Template deduction could not infer a value type from a braced list.
// Rationale / advantages: Default value type parameters permit concise braced values with suitable
// algorithms.
// Debugger exercise / caveat: Inspect iterator and compare with an explicit std::complex<double>
// temporary.
#if defined(__cpp_lib_algorithm_default_value_type)
void cpp26_algorithm_braces() {
    std::vector<std::complex<double>> v{{1,2},{3,4}};
    auto it=std::find(v.begin(),v.end(),{3.0,4.0});
    lab::check(it!=v.end() && it->real()==3,"algorithm value deduction");
}
#else
void cpp26_algorithm_braces() { lab::skip("Requires defined(__cpp_lib_algorithm_default_value_type)"); }
#endif

#else
void cpp26_algorithm_braces() { lab::skip("Select C++23 or later mode"); }
#endif
