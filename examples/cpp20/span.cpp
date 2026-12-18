#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <array>
#include <span>

// Intent: std::span: non-owning contiguous view
// Before: Pointer plus length or container-specific overloads were needed.
// Rationale / advantages: A span packages pointer and extent without allocation, accepts arrays
// and vectors, and supports slicing. It is not ownership or universal bounds checking.
// Debugger exercise / caveat: Inspect sub and original; modifying through sub changes original.
void cpp20_span() {
    std::array values{10,20,30,40};
    std::span<int> all=values;
    auto sub=all.subspan(1,2);
    sub[0]=99;
    lab::check(values[1]==99 && sub.size()==2,"borrowed memory");
}

#else
void cpp20_span() { lab::skip("Select C++20 or later mode"); }
#endif
