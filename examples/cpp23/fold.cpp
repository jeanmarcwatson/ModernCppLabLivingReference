#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <algorithm>
#include <ranges>
#include <vector>
#include <functional>

// Intent: Range folds: fold_left and fold_left_first
// Before: accumulate used iterator pairs and required an initial value.
// Rationale / advantages: Range folds consume ranges directly, and fold_left_first represents an
// empty input as optional. A fold is not a parallel reduce.
// Debugger exercise / caveat: Inspect optional result for empty input; change operation to
// subtraction to see order.
#if defined(__cpp_lib_ranges_fold)
void cpp23_fold() {
    std::vector v{1,2,3};
    auto sum=std::ranges::fold_left(v,0,std::plus{});
    auto no_seed=std::ranges::fold_left_first(v,std::plus{});
    lab::check(sum==6 && no_seed==6,"folds");
}
#else
void cpp23_fold() { lab::skip("Requires defined(__cpp_lib_ranges_fold)"); }
#endif

#else
void cpp23_fold() { lab::skip("Select C++23 or later mode"); }
#endif
