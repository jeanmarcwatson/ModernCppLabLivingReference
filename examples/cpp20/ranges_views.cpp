#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <vector>
#include <ranges>
#include <algorithm>

// Intent: Range algorithms, projections and lazy views
// Before: Iterator pairs and intermediate vectors made pipelines verbose.
// Rationale / advantages: Views compose lazily and projections separate key extraction from
// comparison. A view may borrow its source; keep that source alive.
// Debugger exercise / caveat: Inspect selected; change data before materializing to see lazy
// evaluation.
void cpp20_ranges_views() {
    std::vector<int> data{1,2,3,4,5,6};
    auto selected=data | std::views::filter([](int n){return n%2==0;}) | std::views::transform([](int n){return n*n;});
    std::vector<int> result;
    for(int n:selected) result.push_back(n);
    struct Reading { int id; double value; };
    std::vector<Reading> readings{{1,4.2},{2,1.0}};
    std::ranges::sort(readings,{},&Reading::value);
    lab::check(result==std::vector{4,16,36} && readings.front().id==2,"views and projection");
}

#else
void cpp20_ranges_views() { lab::skip("Select C++20 or later mode"); }
#endif
