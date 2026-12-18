#include "lab.hpp"

// Intent: accumulate, inner_product, partial_sum and adjacent_difference
// History / older approach: These numeric algorithms predate C++11.
// Rationale / advantages: Use explicit accumulator type; partial sums and differences are useful
// inverse transformations.
// Pitfall / trade-off: An initial int in accumulate truncates floating sums.
// Debugger exercise: Inspect prefix sums and reconstructed values.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <numeric>
#include <vector>

void ref_algorithms_numeric() {
    std::vector<int> v{1, 2, 3}, p(3), d(3);
    std::partial_sum(v.begin(), v.end(), p.begin());
    std::adjacent_difference(p.begin(), p.end(), d.begin());
    lab::check(d == v && p[2] == 6 && std::accumulate(v.begin(), v.end(), 0) == 6 &&
                   std::inner_product(v.begin(), v.end(), v.begin(), 0) == 14,
               "numeric algorithms");
}
#else
void ref_algorithms_numeric() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
