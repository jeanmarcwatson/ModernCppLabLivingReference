#include "lab.hpp"

// Intent: Iterator invalidation after vector insertion
// History / older approach: Vector invalidation rules predate C++11.
// Rationale / advantages: Reacquire iterators after mutations; store an index when appropriate.
// Pitfall / trade-off: Never compare or dereference invalidated iterators; even end can change
// without reallocation.
// Debugger exercise: Watch saved index before and after reserve.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <vector>

void ref_library_vector_invalidation() {
    std::vector<int> v{1, 2, 3};
    std::size_t index = 1;
    v.reserve(v.capacity() + 1);
    auto fresh = v.begin() + index;
    lab::check(*fresh == 2, "reacquired iterator");
}
#else
void ref_library_vector_invalidation() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
