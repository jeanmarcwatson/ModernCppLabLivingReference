#include "lab.hpp"
#if LAB_LANG >= 202002L


// Intent: Explicit lambda template parameters and pack capture
// Before: Generic lambdas used auto parameters and decltype; forwarding multiple captures required
// extra machinery.
// Rationale / advantages: Named template parameters express relationships between argument types;
// pack init-capture stores arbitrary argument packs.
// Debugger exercise / caveat: Inspect the captured values and change the number of arguments.
namespace {
template<class... Ts> auto make_sum(Ts... xs) {
    return [...values = xs] { return (values + ...); };
}
}

void cpp20_lambdas() {
    auto twice = []<class T>(T value) { return value + value; };
    auto deferred = make_sum(1,2,3);
    lab::check(twice(21) == 42 && deferred() == 6, "lambda extensions");
}

#else
void cpp20_lambdas() { lab::skip("Select C++20 or later mode"); }
#endif
