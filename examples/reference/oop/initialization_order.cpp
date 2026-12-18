#include "lab.hpp"

// Intent: Member initialization order
// History / older approach: Constructor initializer lists predate C++11; default member
// initializers arrived in C++11.
// Rationale / advantages: Members initialize in declaration order, then the constructor body
// executes.
// Pitfall / trade-off: Listing initializers in a different order does not change actual order.
// Debugger exercise: Step through Trace constructors and compare the log.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_initialization_order_detail {
    struct Trace {
        std::string& log;
        char c;
        Trace(std::string& s, char ch) : log(s), c(ch) { log += c; }
        ~Trace() { log += static_cast<char>(c - 'A' + 'a'); }
    };
    struct Owner {
        Trace a, b;
        explicit Owner(std::string& s) : a(s, 'A'), b(s, 'B') {}
    };
} // namespace ref_oop_initialization_order_detail

void ref_oop_initialization_order() {
    using namespace ref_oop_initialization_order_detail;
    std::string log;
    {
        Owner x(log);
        lab::check(log == "AB", "construction order");
    }
    lab::check(log == "ABba", "reverse destruction order");
}
#else
void ref_oop_initialization_order() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
