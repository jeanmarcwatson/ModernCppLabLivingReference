#include "lab.hpp"
#if LAB_LANG >= 202100L


// Intent: std::inplace_vector: bounded vector with embedded storage
// Before: std::array has fixed size; std::vector usually allocates backing storage dynamically.
// Rationale / advantages: A fixed capacity with variable size can avoid heap allocation for
// storage. Full-capacity insertion must be handled; moving the container moves elements.
// Debugger exercise / caveat: Inspect size, capacity and element addresses; try inserting up to
// capacity.
#if defined(__cpp_lib_inplace_vector)
void cpp26_inplace_vector() {
    std::inplace_vector<int,4> v;
    v.push_back(10);
    v.emplace_back(42);
    lab::check(v.size()==2 && v.capacity()==4 && v.back()==42,"embedded vector");
}
#else
void cpp26_inplace_vector() { lab::skip("Requires defined(__cpp_lib_inplace_vector)"); }
#endif

#else
void cpp26_inplace_vector() { lab::skip("Select C++23 or later mode"); }
#endif
