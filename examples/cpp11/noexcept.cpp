#include "lab.hpp"

// Intent: noexcept specifications and conditional noexcept
// Before / evolution: Dynamic exception specifications were unreliable as a general contract and
// were later removed.
// Rationale / advantages: noexcept expresses that exceptions cannot escape; containers can prefer
// a nonthrowing move to preserve strong exception guarantees. Violation invokes terminate.
// Debugger exercise: Inspect the compile-time flags. Do not actually throw out of a noexcept
// function.
#if LAB_LANG >= 201103L
#include <utility>
#include <type_traits>
#include <vector>

namespace {
void cleanup() noexcept {} void may_throw() {}
}

void cpp11_noexcept() {
    constexpr bool safe=noexcept(cleanup());
    constexpr bool unsafe=noexcept(may_throw());
    static_assert(safe && !unsafe,"exception specification");
    lab::check(safe && !unsafe,"noexcept");
}
#else
void cpp11_noexcept() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
