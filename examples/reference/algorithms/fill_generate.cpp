#include "lab.hpp"

// Intent: fill, fill_n, generate, generate_n and iota
// History / older approach: fill/generate predate C++11; iota became standard in C++11.
// Rationale / advantages: Choose constant fill, generator, or sequential increasing values.
// Pitfall / trade-off: A generator may be copied; use explicit shared state when intended.
// Debugger exercise: Watch counter and resulting vector.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>
#include <numeric>

void ref_algorithms_fill_generate() {
    std::vector<int> v(4);
    std::fill(v.begin(), v.end(), 7);
    lab::check(v == std::vector<int>({7, 7, 7, 7}), "fill");
    std::fill_n(v.begin(), 2, 3);
    lab::check(v == std::vector<int>({3, 3, 7, 7}), "fill_n");
    int n = 0;
    std::generate(v.begin(), v.end(), [&]() { return ++n; });
    lab::check(n == 4 && v == std::vector<int>({1, 2, 3, 4}), "generate");
    std::generate_n(v.begin(), 2, []() { return 9; });
    lab::check(v == std::vector<int>({9, 9, 3, 4}), "generate_n");
    std::iota(v.begin(), v.end(), 5);
    lab::check(v == std::vector<int>({5, 6, 7, 8}), "generation");
}
#else
void ref_algorithms_fill_generate() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
