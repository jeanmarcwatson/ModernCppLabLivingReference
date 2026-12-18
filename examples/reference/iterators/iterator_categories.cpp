#include "lab.hpp"

// Intent: Iterator categories and algorithm requirements
// History / older approach: Iterator categories predate C++11; C++20 concepts express requirements
// directly.
// Rationale / advantages: List iterators are bidirectional; vector iterators support random
// access.
// Pitfall / trade-off: std::distance on a list is linear; advance must respect valid range.
// Debugger exercise: Compare iterator categories in static assertions and step through advance.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <list>
#include <iterator>
#include <type_traits>

void ref_iterators_iterator_categories() {
    std::list<int> l{1, 2, 3};
    auto it = l.begin();
    std::advance(it, 2);
    static_assert(std::is_same<typename std::iterator_traits<decltype(it)>::iterator_category,
                               std::bidirectional_iterator_tag>::value,
                  "list category");
    lab::check(*it == 3 && std::distance(l.begin(), it) == 2, "iterator operations");
}
#else
void ref_iterators_iterator_categories() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
