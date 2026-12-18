#include "lab.hpp"

// Intent: Integer promotions and usual arithmetic conversions
// History / older approach: Integral promotions predate C++11.
// Rationale / advantages: Know the type of an arithmetic expression before assigning its result.
// Pitfall / trade-off: Mixed signed/unsigned comparisons can surprise; signed overflow is
// undefined.
// Debugger exercise: Inspect decltype(sum) and unsigned wrap.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <limits>
#include <type_traits>

void ref_language_integer_promotions() {
    unsigned char a = 1, b = 2;
    auto sum = a + b;
    using Promoted = typename std::conditional<
        (std::numeric_limits<unsigned char>::digits <= std::numeric_limits<int>::digits),
        int, unsigned int>::type;
    static_assert(std::is_same<decltype(sum), Promoted>::value, "promotion");
    unsigned u = 0;
    --u;
    lab::check(sum == 3 && u == std::numeric_limits<unsigned>::max(), "unsigned wrap");
}
#else
void ref_language_integer_promotions() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
