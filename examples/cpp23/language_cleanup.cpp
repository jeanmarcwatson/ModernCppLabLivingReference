#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <array>

// Intent: Relaxed constexpr bodies and static constexpr locals
// Before: constexpr functions could not declare some local variables, even in unevaluated paths.
// Rationale / advantages: More ordinary code can be reused in constant evaluation, provided the
// evaluated path meets the rules.
// Debugger exercise / caveat: Inspect the lookup result; modify the constexpr table.
#if defined(__cpp_constexpr) && __cpp_constexpr >= 202211L
namespace {
constexpr int lookup(unsigned i){static constexpr std::array values{10,20,30};return values[i];}
}

void cpp23_language_cleanup() {
    static_assert(lookup(1)==20);
    auto value=lookup(2);
    lab::check(value==30,"constexpr local table");
}
#else
void cpp23_language_cleanup() { lab::skip("Requires defined(__cpp_constexpr) && __cpp_constexpr >= 202211L"); }
#endif

#else
void cpp23_language_cleanup() { lab::skip("Select C++23 or later mode"); }
#endif
