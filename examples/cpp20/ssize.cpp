#include "lab.hpp"

// Intent: std::ssize and nonmember container access
// Before / evolution: std::size returns an unsigned size for typical containers, making countdown
// loops and negative comparisons error-prone.
// Rationale / advantages: ssize returns a signed size type; reverse loops can use clear signed
// arithmetic. Very large ranges still require attention to representation.
// Debugger exercise: Inspect size's type and compare the reverse loop with unsigned indexing.
#if LAB_LANG >= 202002L && (defined(__cpp_lib_ssize))
#include <iterator>
#include <vector>
#include <type_traits>

void cpp20_ssize() {
    std::vector<int> a{1,2,3};
    auto n=std::ssize(a);
    int sum=0;
    for(auto i=n;i>0;--i)sum+=a[static_cast<std::size_t>(i-1)];
    static_assert(std::is_signed_v<decltype(n)>);
    lab::check(sum==6,"signed size");
}
#else
void cpp20_ssize() { lab::skip("Requires LAB_LANG >= 202002L && (defined(__cpp_lib_ssize))"); }
#endif
