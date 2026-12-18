#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <utility>
#include <functional>

// Intent: in_range, cmp_less, identity and bind_front
// Before: Mixed signed/unsigned comparisons could silently convert a negative value; bind
// placeholders obscured simple partial application.
// Rationale / advantages: Integer comparison utilities preserve mathematical intent; bind_front
// binds leading arguments without placeholder numbering.
// Debugger exercise / caveat: Compare cmp_less(-1,1u) to the built-in comparison; inspect bound
// callable.
void cpp20_utility() {
    auto add=[](int a,int b){return a+b;};
    auto add10=std::bind_front(add,10);
    lab::check(std::cmp_less(-1,1u) && !std::in_range<unsigned>(-1) && add10(5)==15 && std::identity{}(42)==42,"utilities");
}

#else
void cpp20_utility() { lab::skip("Select C++20 or later mode"); }
#endif
