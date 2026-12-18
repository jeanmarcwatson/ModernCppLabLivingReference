#include "lab.hpp"

// Intent: Raw arrays, decay and array references
// History / older approach: Array-to-pointer conversion is a legacy rule.
// Rationale / advantages: An array reference preserves extent; std::array provides value
// semantics.
// Pitfall / trade-off: A parameter spelled int a[3] is adjusted to int*, not an extent-checked
// array.
// Debugger exercise: Inspect sizeof array and pointer; compare count.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <array>

namespace ref_language_array_decay_detail {
    template <class T, std::size_t N> std::size_t count(T (&)[N]) {
        return N;
    }
} // namespace ref_language_array_decay_detail

void ref_language_array_decay() {
    using namespace ref_language_array_decay_detail;
    int a[3] = {1, 2, 3};
    int* p = a;
    std::array<int, 3> b{{1, 2, 3}};
    lab::check(p[1] == 2 && count(a) == b.size(), "extent");
}
#else
void ref_language_array_decay() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
