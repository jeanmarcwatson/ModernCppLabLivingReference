#include "lab.hpp"

// Intent: merge, includes and set algorithms
// History / older approach: Sorted range set operations predate C++11.
// Rationale / advantages: Combine sorted sequences with multiplicity-aware union, intersection and
// differences.
// Pitfall / trade-off: Inputs must be sorted; results should not overlap inputs.
// Debugger exercise: Inspect common, merged and distinct elements.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>
#include <iterator>

void ref_algorithms_merge_sets() {
    std::vector<int> a{1, 2, 3}, b{2, 3, 4}, m, u, i, d, s;
    std::merge(a.begin(), a.end(), b.begin(), b.end(), std::back_inserter(m));
    std::set_union(a.begin(), a.end(), b.begin(), b.end(), std::back_inserter(u));
    std::set_intersection(a.begin(), a.end(), b.begin(), b.end(), std::back_inserter(i));
    std::set_difference(a.begin(), a.end(), b.begin(), b.end(), std::back_inserter(d));
    std::set_symmetric_difference(a.begin(), a.end(), b.begin(), b.end(), std::back_inserter(s));
    lab::check(m.size() == 6 && u.size() == 4 && i.size() == 2 && d[0] == 1 && s.size() == 2 &&
                   std::includes(u.begin(), u.end(), a.begin(), a.end()),
               "sets");
}
#else
void ref_algorithms_merge_sets() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
