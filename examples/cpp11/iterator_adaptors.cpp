#include "lab.hpp"

// Intent: Iterator categories, begin/end, next/prev and move_iterator
// Before / evolution: Explicit iterator arithmetic is not valid for all iterator categories. C++11
// adds next, prev and move iterators.
// Rationale / advantages: Iterator adaptors generalize traversal and move-aware algorithms. A
// moved-from string is valid but its value is unspecified.
// Debugger exercise: Inspect the destination after move; do not assume the source strings are
// empty.
#if LAB_LANG >= 201103L
#include <iterator>
#include <vector>
#include <list>
#include <string>
#include <algorithm>

void cpp11_iterator_adaptors() {
    std::list<int> l{1,2,3};
    auto second=std::next(l.begin());
    auto last=std::prev(l.end());
    std::vector<std::string> a{"a","b"};
    std::vector<std::string> b(std::make_move_iterator(a.begin()),std::make_move_iterator(a.end()));
    lab::check(*second==2 && *last==3 && b[1]=="b","iterator adaptors");
}
#else
void cpp11_iterator_adaptors() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
