#include "lab.hpp"

// Intent: Deque front/back operations
// History / older approach: Deque predates C++11; emplace methods were added in C++11.
// Rationale / advantages: Double-ended growth without requiring a contiguous block.
// Pitfall / trade-off: End insertions can invalidate iterators even when references remain valid.
// Debugger exercise: Watch front and back after each operation.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <deque>

void ref_library_deque() {
    std::deque<int> d;
    d.push_back(2);
    d.push_front(1);
    d.emplace_back(3);
    d.pop_front();
    lab::check(d.front() == 2 && d.back() == 3, "deque");
}
#else
void ref_library_deque() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
