#include "lab.hpp"
#if LAB_LANG >= 202100L


// Intent: std::print and std::println
// Before: std::cout plus stream manipulators or format followed by output.
// Rationale / advantages: Formatted output without constructing an intermediate string in user
// code; type-safe format checking.
// Debugger exercise / caveat: Step over println; observe console output. This is an output
// demonstration rather than a captured-output test.
#if defined(__cpp_lib_print) && __cpp_lib_print >= 202207L
void cpp23_print() {
    std::println("Sensor {:03} = {:.2f}",7,3.14159);
    std::print("{}\n","formatted output");
    lab::check(true,"print calls completed");
}
#else
void cpp23_print() { lab::skip("Requires defined(__cpp_lib_print) && __cpp_lib_print >= 202207L"); }
#endif

#else
void cpp23_print() { lab::skip("Select C++23 or later mode"); }
#endif
