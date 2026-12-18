#include "lab.hpp"

// Intent: std::text_encoding and encoding identification
// Before / evolution: Encoding names and locale identifiers lacked a standard vocabulary type.
// Rationale / advantages: text_encoding identifies registered encodings and can query the ordinary
// literal/environment encoding. It does not itself transcode strings.
// Debugger exercise: Inspect UTF-8 identifier and name; do not assume the system encoding is
// UTF-8.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_text_encoding))
#include <text_encoding>

void cpp26_text_encoding() {
    std::text_encoding utf8(std::text_encoding::id::UTF8);
    auto name=utf8.name();
    lab::check(utf8.mib()==std::text_encoding::id::UTF8 && name!=nullptr,"encoding identity");
}
#else
void cpp26_text_encoding() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_text_encoding))"); }
#endif
