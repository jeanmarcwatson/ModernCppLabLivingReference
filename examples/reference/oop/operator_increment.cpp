#include "lab.hpp"

// Intent: Prefix and postfix increment
// History / older approach: Both operator forms predate C++11.
// Rationale / advantages: Prefix returns modified object by reference; postfix uses an unused int
// parameter and returns the old value.
// Pitfall / trade-off: Postfix may require a copy; prefer prefix when the old value is not needed.
// Debugger exercise: Inspect old, ref and current.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_operator_increment_detail {
    struct Counter {
        int n;
        Counter& operator++() {
            ++n;
            return *this;
        }
        Counter operator++(int) {
            Counter old = *this;
            ++*this;
            return old;
        }
    };
} // namespace ref_oop_operator_increment_detail

void ref_oop_operator_increment() {
    using namespace ref_oop_operator_increment_detail;
    Counter c{1};
    Counter old = c++;
    Counter& ref = ++c;
    lab::check(old.n == 1 && c.n == 3 && &ref == &c, "increment semantics");
}
#else
void ref_oop_operator_increment() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
