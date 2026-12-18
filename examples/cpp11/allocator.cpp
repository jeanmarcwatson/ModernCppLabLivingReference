#include "lab.hpp"

// Intent: Allocator traits, construction and destruction
// Before / evolution: Containers formerly depended on a more rigid allocator interface.
// Rationale / advantages: allocator_traits provides a uniform adaptation layer. Raw allocated
// storage is not a live object until constructed; separate destruction and deallocation carefully.
// Debugger exercise: Set breakpoints at construction and destruction. Prefer container/RAII in
// ordinary application code.
#if LAB_LANG >= 201103L
#include <memory>

void cpp11_allocator() {
    std::allocator<int> a;
    using Traits=std::allocator_traits<decltype(a)>;
    int* ptr=Traits::allocate(a,1);
    Traits::construct(a,ptr,42);
    int observed=*ptr;
    Traits::destroy(a,ptr);
    Traits::deallocate(a,ptr,1);
    lab::check(observed==42,"allocator traits");
}
#else
void cpp11_allocator() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
