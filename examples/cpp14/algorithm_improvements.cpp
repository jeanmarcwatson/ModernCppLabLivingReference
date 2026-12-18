#include "lab.hpp"

// Intent: Four-iterator equal/mismatch and is_permutation
// Before / evolution: Earlier equal overloads could read past the second range unless the caller
// ensured its length.
// Rationale / advantages: Four-iterator overloads compare both bounds safely; a size mismatch can
// be detected without reading out of bounds.
// Debugger exercise: Inspect mismatch iterators; change the second vector to have equal length.
#if LAB_LANG >= 201402L
#include <algorithm>
#include <vector>

void cpp14_algorithm_improvements() {
    std::vector<int> a{1,2,3},b{1,2};
    bool equal=std::equal(a.begin(),a.end(),b.begin(),b.end());
    auto mismatch=std::mismatch(a.begin(),a.end(),b.begin(),b.end());
    lab::check(!equal && mismatch.second==b.end() && !std::is_permutation(a.begin(),a.end(),b.begin(),b.end()),"bounded algorithms");
}
#else
void cpp14_algorithm_improvements() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
