#include "lab.hpp"

// Intent: make_heap, push_heap, pop_heap and sort_heap
// History / older approach: Heap algorithms predate modern C++.
// Rationale / advantages: Maintain maximum element at front with logarithmic push/pop heap
// operations.
// Pitfall / trade-off: pop_heap moves maximum to end; caller must erase it.
// Debugger exercise: Inspect front, removed value and sorted remainder.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_heap() {
    std::vector<int> a{2, 1, 3};
    std::make_heap(a.begin(), a.end());
    a.push_back(4);
    std::push_heap(a.begin(), a.end());
    std::pop_heap(a.begin(), a.end());
    int top = a.back();
    a.pop_back();
    lab::check(top == 4 && std::is_heap(a.begin(), a.end()), "heap");
    std::sort_heap(a.begin(), a.end());
    lab::check(std::is_sorted(a.begin(), a.end()), "sorted heap");
}
#else
void ref_algorithms_heap() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
