#include "lab.hpp"

// Intent: Vector size, capacity, reserve and resize
// History / older approach: Vector reserve and resize predate C++11.
// Rationale / advantages: Reserve allocates capacity without constructing elements; resize changes
// size.
// Pitfall / trade-off: Reallocation invalidates all references and iterators; capacity growth
// strategy is implementation-defined.
// Debugger exercise: Watch size/capacity and data addresses before and after reserve.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <vector>

void ref_library_vector_capacity() {
    std::vector<int> v{1, 2};
    v.reserve(10);
    auto capacity = v.capacity();
    v.resize(4, 7);
    lab::check(v.size() == 4 && v.capacity() == capacity && v[3] == 7, "size versus capacity");
}
#else
void ref_library_vector_capacity() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
