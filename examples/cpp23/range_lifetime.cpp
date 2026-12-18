#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <vector>

// Intent: Range-for temporary lifetime extension
// Before: An accessor returning a reference into a temporary owner could dangle in a range-for
// loop.
// Rationale / advantages: C++23 extends certain temporaries in the range initializer to the loop
// lifetime. It does not fix a reference returned to a by-value parameter or local.
// Debugger exercise / caveat: Observe owner destruction after the loop; use a C++20 initializer
// when portability is needed.
#if defined(__cpp_range_based_for) && __cpp_range_based_for >= 202211L
namespace {
struct Owner{std::vector<int> data{1,2,3};const std::vector<int>& get()const{return data;}}; Owner make_owner(){return {};}
}

void cpp23_range_lifetime() {
    int sum=0;
    for(int n:make_owner().get())sum+=n;
    lab::check(sum==6,"range initializer lifetime");
}
#else
void cpp23_range_lifetime() { lab::skip("Requires defined(__cpp_range_based_for) && __cpp_range_based_for >= 202211L"); }
#endif

#else
void cpp23_range_lifetime() { lab::skip("Select C++23 or later mode"); }
#endif
