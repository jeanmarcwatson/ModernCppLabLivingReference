#include "lab.hpp"

// Intent: search, find_end, adjacent_find and search_n
// History / older approach: These algorithms predate modern C++; C++11 lambdas simplify custom
// matches.
// Rationale / advantages: Express contiguous subsequence searches without hand-written nested
// loops.
// Pitfall / trade-off: Search returns end on failure except empty pattern rules; do not
// dereference blindly.
// Debugger exercise: Inspect offsets for first and last matches.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_search_subsequence() {
    std::vector<int> v{1, 2, 2, 1, 2, 2}, p{1, 2};
    lab::check(std::search(v.begin(), v.end(), p.begin(), p.end()) == v.begin() &&
                   std::find_end(v.begin(), v.end(), p.begin(), p.end()) == v.begin() + 3 &&
                   std::adjacent_find(v.begin(), v.end()) == v.begin() + 1 &&
                   std::search_n(v.begin(), v.end(), 2, 2) == v.begin() + 1,
               "subsequence");
}
#else
void ref_algorithms_search_subsequence() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
