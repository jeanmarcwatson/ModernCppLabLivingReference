#include "lab.hpp"

// Intent: alignas, alignof and object representation
// Before / evolution: Alignment often required compiler attributes; object layout was
// implementation dependent.
// Rationale / advantages: Standard alignment syntax supports SIMD-friendly or hardware-related
// layouts, but padding and ABI remain platform-specific.
// Debugger exercise: Inspect sizeof and alignof; avoid assuming the exact size on every compiler.
#if LAB_LANG >= 201103L
#include <cstddef>
#include <type_traits>

void cpp11_alignment() {
    alignas(32) unsigned char storage[32]{};
    struct alignas(32) Block {int value;};
    Block b{7};
    static_assert(alignof(Block)>=32,"over-aligned type");
    lab::check(b.value==7 && sizeof(storage)==32,"alignment");
}
#else
void cpp11_alignment() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
