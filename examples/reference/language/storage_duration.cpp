#include "lab.hpp"

// Intent: Automatic, static and dynamic storage duration
// History / older approach: The three durations predate C++11; thread-local arrived in C++11.
// Rationale / advantages: Storage duration is independent from scope and ownership.
// Pitfall / trade-off: Static local initialization is thread-safe since C++11, not subsequent
// writes.
// Debugger exercise: Step into counter twice and inspect static state.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <memory>

namespace ref_language_storage_duration_detail {
    int counter() {
        static int n = 0;
        return ++n;
    }
} // namespace ref_language_storage_duration_detail

void ref_language_storage_duration() {
    using namespace ref_language_storage_duration_detail;
    int local = 3;
    std::unique_ptr<int> heap(new int(4));
    int a = counter(), b = counter();
    lab::check(local + *heap == 7 && b == a + 1, "storage");
}
#else
void ref_language_storage_duration() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
