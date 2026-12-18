#include "lab.hpp"

// Intent: Reverse iterators and base()
// History / older approach: Reverse iterators predate C++11.
// Rationale / advantages: Iterate backwards without indexing; base() denotes the forward position
// after the referenced element.
// Pitfall / trade-off: Do not dereference rend or base() of rbegin.
// Debugger exercise: Watch reverse and forward offsets.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <vector>
#include <iterator>

void ref_iterators_reverse_iterator() {
    std::vector<int> v{1, 2, 3};
    auto r = v.rbegin();
    lab::check(*r == 3 && r.base() == v.end(), "reverse base");
    ++r;
    lab::check(*r == 2 && *(r.base() - 1) == 2, "offset");
}
#else
void ref_iterators_reverse_iterator() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
