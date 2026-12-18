#include "lab.hpp"

// Intent: partition, stable_partition and partition_point
// History / older approach: partition and stable_partition predate C++11; partition_point arrived
// in C++11.
// Rationale / advantages: Separate matching elements; stable variant preserves order within
// groups.
// Pitfall / trade-off: partition_point requires a partitioned range.
// Debugger exercise: Inspect boundary and order of even elements.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>

void ref_algorithms_partition() {
    std::vector<int> a{3, 2, 1, 4}, b = a;
    auto even = [](int n) { return n % 2 == 0; };
    std::partition(a.begin(), a.end(), even);
    auto it = std::stable_partition(b.begin(), b.end(), even);
    lab::check(std::is_partitioned(a.begin(), a.end(), even) &&
                   it == std::partition_point(b.begin(), b.end(), even) &&
                   b == std::vector<int>({2, 4, 3, 1}),
               "partition");
}
#else
void ref_algorithms_partition() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
