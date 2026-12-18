#include "lab.hpp"

// Intent: std::array and std::forward_list
// Before / evolution: C arrays decay to pointers; std::list uses two links per node.
// Rationale / advantages: array is fixed-size contiguous value storage with iterator support.
// forward_list provides singly linked nodes with insertion after a position and no constant-time
// size member.
// Debugger exercise: Inspect array and list; note the different traversal and storage models.
#if LAB_LANG >= 201103L
#include <array>
#include <forward_list>
#include <algorithm>
#include <iterator>

void cpp11_array_forward_list() {
    std::array<int,3> a{{3,1,2}};
    std::sort(a.begin(),a.end());
    std::forward_list<int> xs{1,3};
    xs.insert_after(xs.begin(),2);
    lab::check(a[0]==1 && std::distance(xs.begin(),xs.end())==3,"containers");
}
#else
void cpp11_array_forward_list() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
