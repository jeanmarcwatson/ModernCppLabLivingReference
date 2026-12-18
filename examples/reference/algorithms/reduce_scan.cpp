#include "lab.hpp"

// Intent: reduce, transform_reduce, inclusive/exclusive scan
// History / older approach: C++17 added operations allowing reassociation and parallel
// implementations.
// Rationale / advantages: Use scans for prefix reductions and transform_reduce for fused
// map/reduce.
// Pitfall / trade-off: reduce need not preserve evaluation order; floating results can differ.
// Debugger exercise: Inspect inclusive and exclusive outputs.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L
#include <numeric>
#include <vector>

void ref_algorithms_reduce_scan() {
    std::vector<int> v{1, 2, 3}, a(3), b(3);
    std::inclusive_scan(v.begin(), v.end(), a.begin());
    std::exclusive_scan(v.begin(), v.end(), b.begin(), 0);
    lab::check(std::reduce(v.begin(), v.end(), 0) == 6 &&
                   std::transform_reduce(v.begin(), v.end(), v.begin(), 0) == 14 && a[2] == 6 &&
                   b[2] == 3,
               "scans");
}
#else
void ref_algorithms_reduce_scan() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
