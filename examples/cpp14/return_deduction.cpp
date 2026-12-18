#include "lab.hpp"

// Intent: Function return deduction and decltype(auto)
// Before / evolution: C++11 needed a trailing decltype for generic return values.
// Rationale / advantages: auto return deduction generally strips reference and top-level const;
// decltype(auto) follows decltype rules. Returning references to locals is invalid.
// Debugger exercise: Inspect value and ref; modify ref and observe original changes.
#if LAB_LANG >= 201402L
#include <type_traits>

namespace {
auto copy(int& x){return x;} decltype(auto) alias(int& x){return (x);}
}

void cpp14_return_deduction() {
    int x=7;
    auto value=copy(x);
    decltype(auto) ref=alias(x);
    ref=9;
    static_assert(std::is_same<decltype(ref),int&>::value,"reference preserved");
    lab::check(value==7 && x==9,"return deduction");
}
#else
void cpp14_return_deduction() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
