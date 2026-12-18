#include "lab.hpp"

// Intent: reduce, transform_reduce, scans, gcd and lcm
// Before / evolution: accumulate is ordered; independent partial reductions or prefix scans
// required custom loops.
// Rationale / advantages: reduce permits reassociation and reordering, so associative/commutative
// operations are appropriate. Scans produce prefix results, and gcd/lcm capture integer arithmetic
// intent.
// Debugger exercise: Inspect prefix vector and dot product. Floating-point reduction may produce
// different rounding.
#if LAB_LANG >= 201703L
#include <numeric>
#include <vector>

void cpp17_numeric_algorithms() {
    std::vector<int> a{1,2,3},b{4,5,6},prefix(3);
    auto sum=std::reduce(a.begin(),a.end(),0);
    auto dot=std::transform_reduce(a.begin(),a.end(),b.begin(),0);
    std::inclusive_scan(a.begin(),a.end(),prefix.begin());
    lab::check(sum==6 && dot==32 && prefix[2]==6 && std::gcd(12,18)==6 && std::lcm(4,6)==12,"numeric algorithms");
}
#else
void cpp17_numeric_algorithms() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
