#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <syncstream>
#include <sstream>
#include <thread>
#include <string>

// Intent: std::osyncstream
// Before: Multiple insertions into a shared stream could interleave, even if individual operations
// were synchronized.
// Rationale / advantages: Each synchronized buffer emits a coherent block. Other writers must also
// use compatible synchronized wrappers for the guarantee.
// Debugger exercise / caveat: Inspect the combined text; either line order is valid.
void cpp20_osyncstream() {
    std::ostringstream sink;
    std::jthread a([&]{std::osyncstream(sink)<<"alpha "<<1<<'\n';});
    std::jthread b([&]{std::osyncstream(sink)<<"beta "<<2<<'\n';});
    a.join();
    b.join();
    auto output=sink.str();
    lab::check(output=="alpha 1\nbeta 2\n" || output=="beta 2\nalpha 1\n","coherent output");
}

#else
void cpp20_osyncstream() { lab::skip("Select C++20 or later mode"); }
#endif
