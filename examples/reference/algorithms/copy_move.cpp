#include "lab.hpp"

// Intent: copy, copy_if, copy_n and move
// History / older approach: copy predates C++11; copy_if, copy_n and range move arrived in C++11.
// Rationale / advantages: Specify destination explicitly; back_inserter grows the container.
// Pitfall / trade-off: copy and move have overlap restrictions; do not inspect moved-from value
// except valid operations.
// Debugger exercise: Inspect destination after each algorithm.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>
#include <iterator>
#include <string>

void ref_algorithms_copy_move() {
    std::vector<int> a{1, 2, 3}, b, c;
    std::copy(a.begin(), a.end(), std::back_inserter(b));
    std::copy_if(a.begin(), a.end(), std::back_inserter(c), [](int n) { return n > 1; });
    int d[2] = {};
    std::copy_n(a.begin(), 2, d);
    std::vector<std::string> s{"x"}, out;
    std::move(s.begin(), s.end(), std::back_inserter(out));
    lab::check(a == b && c.size() == 2 && d[1] == 2 && out[0] == "x", "copy/move");
}
#else
void ref_algorithms_copy_move() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
