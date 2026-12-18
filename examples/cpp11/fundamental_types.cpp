#include "lab.hpp"

// Intent: Core syntax: fundamental types, conversions, operators and initialization
// Before / evolution: These fundamentals predate C++11; list initialization and fixed-width
// integer typedefs are C++11 additions.
// Rationale / advantages: Explicit widths and brace initialization make representation and
// narrowing decisions visible. Arithmetic promotions still apply; unsigned wraparound is defined
// but signed overflow is not.
// Debugger exercise: Inspect the promoted type, bit mask and numeric limits. Try int bad{2.5}; in a
// separate scratch source to see a narrowing diagnostic.
#if LAB_LANG >= 201103L
#include <cstdint>
#include <limits>
#include <type_traits>

void cpp11_fundamental_types() {
    int a{12}, b{5};
    std::uint32_t mask = (std::uint32_t{1} << 3);
    auto quotient = a / b;
    auto remainder = a % b;
    auto fractional = static_cast<double>(a) / b;
    bool condition = (mask & 8u) != 0 && a > b;
    lab::check(quotient == 2 && remainder == 2 && fractional > 2.3 && condition, "operators");
    static_assert(std::numeric_limits<std::uint32_t>::digits == 32, "width");
}
#else
void cpp11_fundamental_types() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
