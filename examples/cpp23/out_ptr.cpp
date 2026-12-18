#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <memory>

// Intent: std::out_ptr: adapt smart pointers to C output APIs
// Before: C APIs accepting T** required temporary raw pointers and manual ownership transfer.
// Rationale / advantages: out_ptr adapts smart pointer ownership at the end of the call
// expression; check API failure contracts and deleter compatibility.
// Debugger exercise / caveat: Step over legacy_create and inspect unique_ptr after the adapter is
// destroyed.
#if defined(__cpp_lib_out_ptr)
namespace {
void legacy_create(int** output){*output=new int(42);}
}

void cpp23_out_ptr() {
    std::unique_ptr<int> owned;
    legacy_create(std::out_ptr(owned));
    lab::check(owned && *owned==42,"C API ownership adapter");
}
#else
void cpp23_out_ptr() { lab::skip("Requires defined(__cpp_lib_out_ptr)"); }
#endif

#else
void cpp23_out_ptr() { lab::skip("Select C++23 or later mode"); }
#endif
