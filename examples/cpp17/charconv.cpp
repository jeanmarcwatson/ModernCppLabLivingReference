#include "lab.hpp"

// Intent: std::to_chars and std::from_chars
// Before / evolution: stoi and streams can allocate, throw or depend on locale; C functions
// require careful validation.
// Rationale / advantages: charconv uses explicit buffer ranges, locale-independent conversion and
// error codes. from_chars may parse only a prefix, so inspect ptr for full validation.
// Debugger exercise: Inspect result.ptr and ec; try a too-small output buffer or invalid input.
#if LAB_LANG >= 201703L
#include <charconv>
#include <array>
#include <system_error>

void cpp17_charconv() {
    std::array<char,16> buf{};
    auto out=std::to_chars(buf.data(),buf.data()+buf.size(),42);
    lab::check(out.ec==std::errc{},"conversion to chars");
    int n=0;
    auto in=std::from_chars(buf.data(),out.ptr,n);
    lab::check(in.ec==std::errc{} && in.ptr==out.ptr && n==42,"charconv");
}
#else
void cpp17_charconv() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
