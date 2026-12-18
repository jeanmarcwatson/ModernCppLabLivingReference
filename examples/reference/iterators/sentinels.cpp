#include "lab.hpp"

// Intent: C++20 iterator/sentinel pairs
// History / older approach: Classic STL algorithms usually require same begin/end iterator type.
// Rationale / advantages: Ranges accept a distinct sentinel; counted_iterator tracks remaining
// elements.
// Pitfall / trade-off: Sentinel is not necessarily dereferenceable; count must fit the actual
// storage.
// Debugger exercise: Watch count decrease until default_sentinel.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L && defined(__cpp_lib_ranges) && __cpp_lib_ranges >= 201911L
#include <iterator>
#include <ranges>

void ref_iterators_sentinels() {
    int data[] = {1, 2, 3};
    auto first = std::counted_iterator(data, 3);
    auto last = std::default_sentinel;
    lab::check(std::ranges::distance(first, last) == 3 && *first == 1, "sentinel");
}
#else
void ref_iterators_sentinels() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
