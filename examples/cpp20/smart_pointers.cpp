#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <memory>
#include <atomic>

// Intent: make_shared arrays and atomic shared_ptr
// Before: Array ownership and atomic shared ownership required different factories or free
// functions.
// Rationale / advantages: Array factory simplifies lifetime management; atomic shared_ptr provides
// atomic publication, not thread safety of the pointee itself.
// Debugger exercise / caveat: Inspect use_count and array element; counts are not a
// synchronization protocol.
void cpp20_smart_pointers() {
    auto array=std::make_shared<int[]>(3);
    array[1]=42;
    std::atomic<std::shared_ptr<int>> published{std::make_shared<int>(7)};
    auto copy=published.load();
    lab::check(array[1]==42 && *copy==7,"shared ownership");
}

#else
void cpp20_smart_pointers() { lab::skip("Select C++20 or later mode"); }
#endif
