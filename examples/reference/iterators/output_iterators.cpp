#include "lab.hpp"

// Intent: Insertion and stream output iterators
// History / older approach: Output iterators predate C++11.
// Rationale / advantages: Algorithms can write to containers or streams without knowing
// destination type.
// Pitfall / trade-off: back_inserter calls push_back; plain begin needs pre-sized storage.
// Debugger exercise: Inspect destination after copy.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <vector>
#include <algorithm>
#include <iterator>
#include <sstream>

void ref_iterators_output_iterators() {
    std::vector<int> a{1, 2, 3}, b;
    std::copy(a.begin(), a.end(), std::back_inserter(b));
    std::ostringstream s;
    std::copy(b.begin(), b.end(), std::ostream_iterator<int>(s, ","));
    lab::check(s.str() == "1,2,3,", "output adapters");
}
#else
void ref_iterators_output_iterators() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
