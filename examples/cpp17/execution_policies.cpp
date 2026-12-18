#include "lab.hpp"

// Intent: Standard execution policies and parallel algorithm interface
// Before / evolution: Prior algorithms had only sequential standard interfaces.
// Rationale / advantages: Execution policies express permission for parallelism/vectorization, not
// a guarantee of worker threads. This test uses seq to avoid external backend dependencies;
// inspect par and par_unseq in the comments.
// Debugger exercise: Change seq to par only with a configured parallel backend. Avoid shared
// mutable side effects in callbacks.
#if LAB_LANG >= 201703L && (defined(__cpp_lib_execution))
#include <execution>
#include <algorithm>
#include <vector>

void cpp17_execution_policies() {
    std::vector<int> v{3,1,2};
    std::sort(std::execution::seq,v.begin(),v.end());
    lab::check(v.front()==1 && v.back()==3,"execution policy");
}
#else
void cpp17_execution_policies() { lab::skip("Requires LAB_LANG >= 201703L && (defined(__cpp_lib_execution))"); }
#endif
