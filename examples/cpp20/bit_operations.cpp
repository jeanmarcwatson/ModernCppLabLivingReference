#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <bit>
#include <cstdint>

// Intent: bit_cast, endian, popcount and rotations
// Before: Aliasing casts and compiler intrinsics were used; some casts violated object-model
// rules.
// Rationale / advantages: Standard facilities clarify bit-level intent and allow constexpr
// evaluation. bit_cast is not a portable serialization scheme by itself.
// Debugger exercise / caveat: Inspect bits in hexadecimal and endian; try a different mask.
void cpp20_bit_operations() {
    constexpr auto bits=std::bit_cast<std::uint32_t>(1.0f);
    constexpr auto count=std::popcount(0b101101u);
    constexpr auto rotated=std::rotl(std::uint32_t{1},3);
    auto endian=std::endian::native;
    lab::check(count==4 && rotated==8 && std::bit_cast<float>(bits)==1.0f,"bit utilities");
    (void)endian;
}

#else
void cpp20_bit_operations() { lab::skip("Select C++20 or later mode"); }
#endif
