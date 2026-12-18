#include "lab.hpp"

// Intent: Lazy transform, filter, take, drop, reverse and split
// Before / evolution: Iterator pipelines required intermediate containers or hand loops.
// Rationale / advantages: View adaptors compose lazy operations; underlying storage must remain
// valid. Reversing requires bidirectional iteration and filtering may cache state.
// Debugger exercise: Step into the predicate; inspect how it runs as you iterate, not at view
// construction.
#if LAB_LANG >= 202002L
#include <ranges>
#include <vector>
#include <string>
#include <string_view>

void cpp20_range_transform_split() {
    std::vector<int> xs{1,2,3,4,5};
    auto view=xs|std::views::filter([](int n){return n%2==1;})|std::views::transform([](int n){return n*2;});
    std::vector<int> out;
    for(int n:view)out.push_back(n);
    std::string text="a,b,c";
    int pieces=0;
    for(auto part:std::views::split(text,',')){if(!part.empty())++pieces;}
    lab::check(out==std::vector<int>({2,6,10}) && pieces==3,"view composition");
}
#else
void cpp20_range_transform_split() { lab::skip("Requires LAB_LANG >= 202002L"); }
#endif
