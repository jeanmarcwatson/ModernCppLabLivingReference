#include "lab.hpp"

// Intent: Output spanstream over caller-owned storage
// Before / evolution: ostringstream owns a dynamically growing string; custom streambuf adapters
// were needed for bounded external storage.
// Rationale / advantages: ospanstream writes into a fixed buffer and reports failure when space is
// exhausted. Its span is not necessarily NUL terminated.
// Debugger exercise: Inspect written span and buffer; change capacity to see failure state.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_spanstream))
#include <spanstream>
#include <array>
#include <string_view>

void cpp23_spanstream_write() {
    std::array<char,16> buffer{};
    std::ospanstream out(buffer);
    out<<42;
    auto written=out.span();
    lab::check(out.good() && std::string_view(written.data(),written.size())=="42","bounded stream");
}
#else
void cpp23_spanstream_write() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_spanstream))"); }
#endif
