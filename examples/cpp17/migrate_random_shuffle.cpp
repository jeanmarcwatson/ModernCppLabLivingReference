#include "lab.hpp"

// Intent: Migration: random_shuffle to shuffle (removed in C++17)
// Before / evolution: random_shuffle was deprecated in C++14 and removed in C++17; default
// randomness could rely on global rand state.
// Rationale / advantages: shuffle accepts a uniform random bit generator, enabling deterministic
// seeds and independent engine state.
// Debugger exercise: Inspect shuffled values; compare sorted content rather than assuming a
// specific permutation across libraries.
#if LAB_LANG >= 201703L
#include <algorithm>
#include <vector>
#include <random>

void cpp17_migrate_random_shuffle() {
    std::vector<int> original{1,2,3,4};
    auto shuffled=original;
    std::mt19937 engine(42);
    std::shuffle(shuffled.begin(),shuffled.end(),engine);
    lab::check(std::is_permutation(original.begin(),original.end(),shuffled.begin()),"shuffle replacement");
}
#else
void cpp17_migrate_random_shuffle() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
