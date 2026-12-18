#include "lab.hpp"

// Intent: Debugger detection and conditional breakpoint facilities
// Before / evolution: Compiler intrinsics and OS APIs were needed to detect a debugger or request
// a trap.
// Rationale / advantages: Standard debugging functions give portable intent. This example only
// detects the debugger; the optional conditional breakpoint is commented out.
// Debugger exercise: Run with F5 and Ctrl+F5 and compare attached, recognizing the implementation
// may not detect every debugger.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_debugging))
#include <debugging>

void cpp26_debugging() {
    bool attached=std::is_debugger_present();
    (void)attached;
    // std::breakpoint_if_debugging(); // opt in to an explicit debugger stop
    lab::check(true,"debugger query");
}
#else
void cpp26_debugging() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_debugging))"); }
#endif
