#include "lab.hpp"

// Intent: Allocator traits and partial construction
// History / older approach: Before C++11 allocators were used directly; allocator_traits
// standardizes the interface.
// Rationale / advantages: Allocate raw storage, construct only live elements, then
// destroy/deallocate.
// Pitfall / trade-off: Match counts and allocator; real containers must clean up partially
// constructed ranges on exceptions.
// Debugger exercise: Watch raw pointer before construction and after destruction.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <memory>

void ref_ownership_allocator_traits() {
    std::allocator<int> a;
    using Traits = std::allocator_traits<decltype(a)>;
    int* p = Traits::allocate(a, 2);
    Traits::construct(a, p, 7);
    int value = *p;
    Traits::destroy(a, p);
    Traits::deallocate(a, p, 2);
    lab::check(value == 7, "allocator lifecycle");
}
#else
void ref_ownership_allocator_traits() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
