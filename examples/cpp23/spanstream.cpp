#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <array>
#include <span>
#include <string_view>

// Intent: std::spanstream: streams over fixed buffers
// Before: String streams generally manage dynamically allocated string storage.
// Rationale / advantages: spanstream adapts existing contiguous character buffers to iostream
// APIs. Capacity is fixed; inspect failure states on overflow.
// Debugger exercise / caveat: Inspect buffer after writing; compare stream.span() length to
// capacity.
#if defined(__cpp_lib_spanstream)
void cpp23_spanstream() {
    std::array<char,32> data{};
    std::ospanstream out{std::span<char>{data}};
    out<<"ID="<<42;
    auto written=out.span();
    lab::check(std::string_view(written.data(),written.size())=="ID=42","span stream");
}
#else
void cpp23_spanstream() { lab::skip("Requires defined(__cpp_lib_spanstream)"); }
#endif

#else
void cpp23_spanstream() { lab::skip("Select C++23 or later mode"); }
#endif
