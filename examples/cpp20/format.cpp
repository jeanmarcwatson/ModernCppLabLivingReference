#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <format>
#include <string>
#include <iterator>

// Intent: std::format and format_to
// Before: printf has type/format mismatch risks; streams require stateful manipulators.
// Rationale / advantages: Type-aware formatting and composable format strings make logging
// clearer; format_to writes into an output iterator.
// Debugger exercise / caveat: Inspect text and buffer; change the precision in the format string.
#if defined(__cpp_lib_format) && __cpp_lib_format >= 201907L
void cpp20_format() {
    auto text=std::format("sensor {:03}: {:.2f}",7,3.14159);
    std::string buffer;
    std::format_to(std::back_inserter(buffer),"{:X}",255);
    lab::check(text=="sensor 007: 3.14" && buffer=="FF","format");
}
#else
void cpp20_format() { lab::skip("Requires defined(__cpp_lib_format) && __cpp_lib_format >= 201907L"); }
#endif

#else
void cpp20_format() { lab::skip("Select C++20 or later mode"); }
#endif
