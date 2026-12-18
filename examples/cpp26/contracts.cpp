#include "lab.hpp"

// Intent: Contract assertions, preconditions and postconditions
// Before / evolution: assert is a macro controlled by NDEBUG; interface contracts were often
// comments or bespoke checks.
// Rationale / advantages: Draft contract syntax expresses obligations on functions and assertions.
// Enforcement depends on implementation and contract evaluation semantics; not a replacement for
// validation of untrusted input.
// Debugger exercise: Step into the valid call only. Read P2900 and subsequent revisions before
// experimenting with violations.
#if LAB_LANG >= 202100L && (defined(__cpp_contracts) && defined(__cpp_lib_contracts))
#include <contracts>

namespace {
int twice(int x) pre(x>=0 && x<=100) post(r:r==2*x) {contract_assert(x>=0); return 2*x;}
}

void cpp26_contracts() {
    int n=twice(21);
    lab::check(n==42,"contract example");
}
#else
void cpp26_contracts() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_contracts) && defined(__cpp_lib_contracts))"); }
#endif
