#include "lab.hpp"

// Intent: Static data and member functions
// History / older approach: Pre-C++17 static data usually required a separate definition.
// Rationale / advantages: A static function has no this pointer; static data is shared per class.
// Pitfall / trade-off: Shared mutable static state needs synchronization across threads.
// Debugger exercise: Watch Counter::total across two instances.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_static_members_detail {
    struct Counter {
        static int total;
        Counter() { ++total; }
        static int count() { return total; }
        static void reset() { total = 0; }
    };
    int Counter::total = 0;
} // namespace ref_oop_static_members_detail

void ref_oop_static_members() {
    using namespace ref_oop_static_members_detail;
    Counter a;
    Counter b;
    lab::check(a.count() == 2 && b.count() == 2, "shared class state");
    Counter::reset();
}
#else
void ref_oop_static_members() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
