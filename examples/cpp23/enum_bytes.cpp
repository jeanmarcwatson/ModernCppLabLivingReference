#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <utility>
#include <bit>
#include <cstdint>

// Intent: to_underlying, byteswap, unreachable (discussion)
// Before: Enum casts repeated underlying type; byte reversal used intrinsics.
// Rationale / advantages: to_underlying preserves the declared enum representation; byteswap
// expresses endian conversion. unreachable is an optimizer promise, not a runtime error handler.
// Debugger exercise / caveat: Inspect reversed in hexadecimal. Do not execute std::unreachable();
// reaching it is undefined behavior.
#if defined(__cpp_lib_to_underlying) && defined(__cpp_lib_byteswap)
void cpp23_enum_bytes() {
    enum class Status:std::uint16_t { ready=42 };
    auto raw=std::to_underlying(Status::ready);
    auto reversed=std::byteswap(std::uint32_t{0x11223344});
    lab::check(raw==42 && reversed==0x44332211,"enum and bytes");
}
#else
void cpp23_enum_bytes() { lab::skip("Requires defined(__cpp_lib_to_underlying) && defined(__cpp_lib_byteswap)"); }
#endif

#else
void cpp23_enum_bytes() { lab::skip("Select C++23 or later mode"); }
#endif
