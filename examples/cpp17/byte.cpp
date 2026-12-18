#include "lab.hpp"

// Intent: std::byte and explicit bit operations
// Before / evolution: unsigned char represented both numeric values and raw bytes.
// Rationale / advantages: std::byte is a distinct byte type with bitwise operations but no
// ordinary arithmetic; std::to_integer is explicit.
// Debugger exercise: Inspect byte mask and converted integer; compare 20/bit_operations for
// bit_cast.
#if LAB_LANG >= 201703L
#include <cstddef>
#include <array>

void cpp17_byte() {
    std::byte x{0x0f};
    auto y=x<<2;
    auto n=std::to_integer<unsigned>(y);
    lab::check(n==60,"byte mask");
}
#else
void cpp17_byte() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
