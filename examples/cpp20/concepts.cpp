#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <concepts>
#include <ranges>
#include <vector>
#include <numeric>

// Intent: Concepts, requires expressions and constrained overloads
// Before: enable_if, SFINAE and verbose traits; diagnostics often appeared deep in a template
// body.
// Rationale / advantages: Constraints express the public contract, participate in overload
// resolution and improve diagnostics. They check syntax and types, not all semantic promises.
// Debugger exercise / caveat: Step into total; try total(std::vector<std::string>{}) in a scratch source to inspect the
// constraint diagnostic.
namespace {
template<class R> concept IntRange = std::ranges::input_range<const R> &&
    std::convertible_to<std::ranges::range_reference_t<const R>, int>;
int total(IntRange auto const& r) { // abbreviated function template
    int result = 0;
    for (int n : r) result += n;
    return result;
}
}

void cpp20_concepts() {
    std::vector<int> values{2,4,6};
    static_assert(!IntRange<std::vector<std::string>>);
    auto sum = total(values);
    lab::check(sum == 12, "constrained total");
}

#else
void cpp20_concepts() { lab::skip("Select C++20 or later mode"); }
#endif
