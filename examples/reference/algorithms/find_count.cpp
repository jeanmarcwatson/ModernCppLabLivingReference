#include "lab.hpp"

// Intent: find, find_if, count and count_if
// History / older approach: Standard algorithms predate C++11; lambdas remove named predicate
// boilerplate.
// Rationale / advantages: Search by value or predicate; count returns a count rather than
// iterator.
// Pitfall / trade-off: Check against end() before dereferencing.
// Debugger exercise: Inspect first matching iterator and duplicate count.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_find_count() {
    std::vector<int> v{1, 2, 2, 4};
    auto it = std::find(v.begin(), v.end(), 2);
    auto big = std::find_if(v.begin(), v.end(), [](int n) { return n > 3; });
    lab::check(it != v.end() && *it == 2 && big != v.end() && *big == 4 &&
                   std::count(v.begin(), v.end(), 2) == 2 &&
                   std::count_if(v.begin(), v.end(), [](int n) { return n % 2 == 0; }) == 3,
               "find/count");
}
#else
void ref_algorithms_find_count() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
