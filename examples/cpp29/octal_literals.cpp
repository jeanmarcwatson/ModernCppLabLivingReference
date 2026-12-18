#include "lab.hpp"

// Intent: Draft C++29: explicit 0o octal literal prefix
// Before / evolution: C++ has historically used leading zero for octal, which can be mistaken for
// decimal.
// Rationale / advantages: The explicit prefix makes the radix apparent alongside 0x and 0b.
// P0085R5; keep old spelling for older standards.
// Debugger exercise: Inspect the three values and compare their numeric equivalence.
#if LAB_LANG >= 202100L && (defined(__cpp_0o_octals))


void cpp29_octal_literals() {
    int explicit_octal=0o52;
    int historical=052;
    int decimal=42;
    lab::check(explicit_octal==decimal && historical==decimal,"octal spelling");
}
#else
void cpp29_octal_literals() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_0o_octals))"); }
#endif
