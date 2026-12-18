#include "lab.hpp"
#if LAB_LANG >= 202002L


// Intent: Designated initialization
// Before: Positional aggregate initialization was fragile when several fields shared the same
// type.
// Rationale / advantages: Names document intent and omitted members use defaults. C++ designators
// must follow declaration order and require aggregates.
// Debugger exercise / caveat: Inspect omitted retries and try reversing the designators.
void cpp20_designated_init() {
    struct Options { int port = 80; int retries = 3; bool secure = false; };
    Options opts{.port=443, .secure=true};
    lab::check(opts.retries == 3 && opts.secure, "defaults preserved");
}

#else
void cpp20_designated_init() { lab::skip("Select C++20 or later mode"); }
#endif
