#include "lab.hpp"

// Intent: std::clamp, searchers and sampling
// Before / evolution: Bounding and repeated pattern searching often required bespoke code.
// Rationale / advantages: clamp expresses an inclusive bound (returns a reference); searchers can
// preprocess patterns; sample selects without replacement. Keep referenced clamp arguments alive.
// Debugger exercise: Inspect the search iterator and sample size; do not assume a particular
// random sample across implementations.
#if LAB_LANG >= 201703L
#include <algorithm>
#include <functional>
#include <string>
#include <random>
#include <vector>
#include <iterator>

void cpp17_clamp_search() {
    int value=15,low=0,high=10;
    int bound=std::clamp(value,low,high);
    std::string text="abc def", pattern="def";
    auto it=std::search(text.begin(),text.end(),std::boyer_moore_searcher(pattern.begin(),pattern.end()));
    std::vector<int> xs{1,2,3,4},out;
    std::mt19937 rng(7);
    std::sample(xs.begin(),xs.end(),std::back_inserter(out),2,rng);
    lab::check(bound==10 && it==text.begin()+4 && out.size()==2,"algorithm utilities");
}
#else
void cpp17_clamp_search() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
