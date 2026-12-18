#include "lab.hpp"

// Intent: Allocator allocate_at_least and allocation feedback
// Before / evolution: allocate(n) only promised storage for n elements even if the allocator
// reserved more.
// Rationale / advantages: allocate_at_least returns pointer and usable element count, enabling
// containers to exploit extra allocation. Deallocate with a valid count according to the allocator
// contract.
// Debugger exercise: Inspect returned count; no object is constructed in this raw storage
// exercise.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_allocate_at_least))
#include <memory>

void cpp23_allocate_at_least() {
    std::allocator<int> a;
    auto result=std::allocator_traits<decltype(a)>::allocate_at_least(a,3);
    auto count=result.count;
    std::allocator_traits<decltype(a)>::deallocate(a,result.ptr,count);
    lab::check(count>=3,"allocation feedback");
}
#else
void cpp23_allocate_at_least() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_allocate_at_least))"); }
#endif
