#include "lab.hpp"

// Intent: List splice and stable element identity
// History / older approach: List splice predates C++11.
// Rationale / advantages: Transfer nodes without copying elements; iterators to transferred nodes
// remain valid.
// Pitfall / trade-off: Allocator compatibility is required; list trades locality for stable nodes.
// Debugger exercise: Watch address of element as it changes list ownership.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <list>

void ref_library_list_splice() {
    std::list<int> a{1, 2}, b{3};
    auto it = a.begin();
    int* address = &*it;
    b.splice(b.end(), a, it);
    lab::check(&b.back() == address && a.front() == 2, "node transfer");
}
#else
void ref_library_list_splice() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
