#include "lab.hpp"

// Intent: Lazy range pipeline versus materialized vector
// History / older approach: Before C++20, algorithms often wrote intermediate vectors.
// Rationale / advantages: Views defer work until traversal and compose without intermediate
// allocation.
// Pitfall / trade-off: A view can borrow data; underlying objects must remain alive; repeated
// traversal can repeat work.
// Debugger exercise: Watch calls before and after dereferencing view iterator.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L && defined(__cpp_lib_ranges) && __cpp_lib_ranges >= 201911L
#include <vector>
#include <ranges>

void ref_library_range_laziness() {
    std::vector<int> v{1, 2, 3};
    int calls = 0;
    auto view = v | std::views::transform([&](int n) {
                    ++calls;
                    return n * 2;
                });
    lab::check(calls == 0, "lazy");
    int value = *view.begin();
    lab::check(value == 2 && calls == 1, "evaluated on demand");
}
#else
void ref_library_range_laziness() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
