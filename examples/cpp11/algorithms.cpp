#include "lab.hpp"

// Intent: STL algorithms: find, sort, transform, copy_if, all_of, any_of, none_of
// Before / evolution: Iterator-based algorithms predate C++11; copy_if and the predicate trio were
// standardized in C++11.
// Rationale / advantages: Algorithms express intention without manual index bookkeeping; range
// validity and output capacity are still the caller's responsibility. Back inserters grow output
// safely.
// Debugger exercise: Step through the lambda; inspect the filtered and transformed vectors.
// Compare 20/ranges_views.
#if LAB_LANG >= 201103L
#include <algorithm>
#include <vector>
#include <iterator>
#include <numeric>

void cpp11_algorithms() {
    std::vector<int> xs{4,1,3,2}, evens;
    std::sort(xs.begin(),xs.end());
    std::copy_if(xs.begin(),xs.end(),std::back_inserter(evens),[](int x){return x%2==0;});
    std::transform(evens.begin(),evens.end(),evens.begin(),[](int x){return x*2;});
    auto pos=std::find(xs.begin(),xs.end(),3);
    lab::check(pos!=xs.end() && std::all_of(evens.begin(),evens.end(),[](int x){return x%2==0;}) && std::any_of(xs.begin(),xs.end(),[](int x){return x==4;}) && std::none_of(xs.begin(),xs.end(),[](int x){return x<0;}) && std::accumulate(evens.begin(),evens.end(),0)==12,"algorithms");
}
#else
void cpp11_algorithms() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
