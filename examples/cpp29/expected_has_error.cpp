#include "lab.hpp"

// Intent: Draft C++29: expected::has_error and explicit error checks
// Before / evolution: C++23 expected required !has_value() or !operator bool to test the error
// alternative.
// Rationale / advantages: The new named query expresses intent symmetrically and does not require
// negation. P3798R1; support remains experimental.
// Debugger exercise: Inspect good and bad; compare 23/expected and the negated has_value check.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_expected) && __cpp_lib_expected >= 202606L)
#include <expected>

void cpp29_expected_has_error() {
    std::expected<int,int> good=42,bad=std::unexpected(7);
    lab::check(!good.has_error() && bad.has_error() && bad.error()==7,"has_error");
}
#else
void cpp29_expected_has_error() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_expected) && __cpp_lib_expected >= 202606L)"); }
#endif
