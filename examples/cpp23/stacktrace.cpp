#include "lab.hpp"
#if LAB_LANG >= 202100L


// Intent: std::stacktrace: capture call frames
// Before: Platform-specific APIs were needed for diagnostic stack collection.
// Rationale / advantages: A standard value type makes diagnostic capture portable at the source
// level; symbol quality depends on the build and platform.
// Debugger exercise / caveat: Inspect trace entries; an empty trace is permitted, especially with
// limited platform support.
#if defined(__cpp_lib_stacktrace) && defined(_MSC_VER)
void cpp23_stacktrace() {
    auto trace=std::stacktrace::current();
    std::cout<<"Captured frames: "<<trace.size()<<'\n';
    lab::check(true,"stacktrace capture completed");
}
#else
void cpp23_stacktrace() { lab::skip("Requires defined(__cpp_lib_stacktrace) && defined(_MSC_VER)"); }
#endif

#else
void cpp23_stacktrace() { lab::skip("Select C++23 or later mode"); }
#endif
