#include "lab.hpp"

// Intent: Function pointers and member pointers
// History / older approach: Function and member pointers predate std::function.
// Rationale / advantages: Use a raw function pointer for stateless callbacks; member pointer needs
// a receiver.
// Pitfall / trade-off: A pointer to member is not an ordinary address and may have a different
// size.
// Debugger exercise: Step into function pointer and member calls.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_language_function_pointer_detail {
    int twice(int x) {
        return 2 * x;
    }
    struct C {
        int add(int n) const { return n + 1; }
    };
} // namespace ref_language_function_pointer_detail

void ref_language_function_pointer() {
    using namespace ref_language_function_pointer_detail;
    int (*p)(int) = twice;
    int (C::*m)(int) const = &C::add;
    C c;
    lab::check(p(3) == 6 && (c.*m)(3) == 4, "pointer calls");
}
#else
void ref_language_function_pointer() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
