#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <string_view>
#include <cstddef>

// Intent: Class-type and floating-point non-type template parameters
// Before: Compile-time strings usually needed char packs or external linkage arrays.
// Rationale / advantages: Structural literal class values can carry configuration directly into
// templates. Floating-point NTTPs are also permitted in C++20, but not shown here.
// Debugger exercise / caveat: Inspect label; change the literal to produce a different
// specialization.
namespace {
template<std::size_t N> struct FixedString {
    char chars[N]{};
    constexpr FixedString(const char (&s)[N]) { for(std::size_t i=0;i<N;++i) chars[i]=s[i]; }
};
template<FixedString S> struct Label { static constexpr auto value=S; };
}

void cpp20_nttp() {
    auto label = Label<"sensor">::value;
    lab::check(std::string_view(label.chars) == "sensor", "structural template value");
}

#else
void cpp20_nttp() { lab::skip("Select C++20 or later mode"); }
#endif
