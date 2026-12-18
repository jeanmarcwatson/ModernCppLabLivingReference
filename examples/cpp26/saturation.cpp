#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <numeric>
#include <cstdint>

// Intent: Saturating integer arithmetic
// Before: Manual checks around addition and multiplication were error-prone; signed overflow is
// undefined.
// Rationale / advantages: Saturation clamps to the representable boundary instead of wrapping. The
// names changed in the 2026 draft; this lab handles both revisions.
// Debugger exercise / caveat: Inspect high as 255, not 4; compare against explicit wrapping
// conversion.
#if defined(__cpp_lib_saturation_arithmetic) && __cpp_lib_saturation_arithmetic >= 202311L
void cpp26_saturation() {
    #if __cpp_lib_saturation_arithmetic >= 202603L
    auto high=std::saturating_add<std::uint8_t>(250,10);
    #else
    auto high=std::add_sat<std::uint8_t>(250,10); // older draft spelling
    #endif
    lab::check(high==255,"saturation");
}
#else
void cpp26_saturation() { lab::skip("Requires defined(__cpp_lib_saturation_arithmetic) && __cpp_lib_saturation_arithmetic >= 202311L"); }
#endif

#else
void cpp26_saturation() { lab::skip("Select C++23 or later mode"); }
#endif
