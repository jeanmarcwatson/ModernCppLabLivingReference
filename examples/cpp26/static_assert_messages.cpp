#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <string_view>

// Intent: Computed static_assert diagnostic messages
// Before: The message had to be a string literal, limiting template-specific explanations.
// Rationale / advantages: Constant-evaluated objects with size/data can describe richer failures.
// The assertion still runs at compile time.
// Debugger exercise / caveat: Change 42 to 41 to see the computed diagnostic; restore before
// running.
#if defined(__cpp_static_assert) && __cpp_static_assert >= 202306L
void cpp26_static_assert_messages() {
    constexpr std::string_view message="The answer must equal 42";
    static_assert(42==42,message);
    lab::check(message.size()>0,"computed diagnostic");
}
#else
void cpp26_static_assert_messages() { lab::skip("Requires defined(__cpp_static_assert) && __cpp_static_assert >= 202306L"); }
#endif

#else
void cpp26_static_assert_messages() { lab::skip("Select C++23 or later mode"); }
#endif
