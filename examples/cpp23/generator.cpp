#include "lab.hpp"
#if LAB_LANG >= 202100L


// Intent: std::generator: standard coroutine range
// Before: C++20 supplied coroutine primitives but no standard generator type.
// Rationale / advantages: The library provides a lazy input range with frame ownership and
// iterator integration. It remains synchronous unless other machinery is used.
// Debugger exercise / caveat: Step into readings and observe suspension; inspect the range loop.
#if defined(__cpp_lib_generator) && __cpp_lib_generator >= 202207L
namespace {
std::generator<int> readings(){for(int i=1;i<=3;++i)co_yield i;}
}

void cpp23_generator() {
    int total=0;
    for(int n:readings())total+=n;
    lab::check(total==6,"standard generator");
}
#else
void cpp23_generator() { lab::skip("Requires defined(__cpp_lib_generator) && __cpp_lib_generator >= 202207L"); }
#endif

#else
void cpp23_generator() { lab::skip("Select C++23 or later mode"); }
#endif
