#include "lab.hpp"

// Intent: Alias declarations in init-statements
// Before / evolution: A type alias often leaked into an enclosing scope; labels required a
// following statement.
// Rationale / advantages: C++23 permits an alias declaration in an init-statement, localizing the
// alias. End-of-block labels eliminate dummy statements.
// Debugger exercise: Inspect loop values. The code uses an ordinary alias in the scope of the
// range-for.
#if LAB_LANG >= 202100L && (LAB_LANG >= 202302L || (defined(__GNUC__) && !defined(__clang__) && __GNUC__ >= 13))
#include <vector>

void cpp23_using_init() {
    std::vector<int> v{1,2,3};
    int sum=0;
    for(using Value=int; Value n:v)sum+=n;
    lab::check(sum==6,"alias init statement");
}
#else
void cpp23_using_init() { lab::skip("Requires LAB_LANG >= 202100L && (LAB_LANG >= 202302L || (defined(__GNUC__) && !defined(__clang__) && __GNUC__ >= 13))"); }
#endif
