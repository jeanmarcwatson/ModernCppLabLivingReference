#include "lab.hpp"

// Intent: Static-extent span and byte views
// Before / evolution: Pointer-plus-length does not capture extent in the type; array references
// are less flexible in generic APIs.
// Rationale / advantages: Static extent encodes size in a type, allowing compile-time subspan
// bounds and size constraints. as_bytes exposes object representation, not a portable wire
// encoding.
// Debugger exercise: Inspect extent and size_bytes; compare dynamic extent with 20/span.
#if LAB_LANG >= 202002L
#include <span>
#include <array>
#include <cstddef>

void cpp20_span_extent() {
    std::array<int,4> a{1,2,3,4};
    std::span<int,4> s=a;
    auto tail=s.subspan<2,2>();
    auto bytes=std::as_bytes(s);
    static_assert(decltype(tail)::extent==2);
    lab::check(tail[0]==3 && bytes.size()==4*sizeof(int),"span extent");
}
#else
void cpp20_span_extent() { lab::skip("Requires LAB_LANG >= 202002L"); }
#endif
