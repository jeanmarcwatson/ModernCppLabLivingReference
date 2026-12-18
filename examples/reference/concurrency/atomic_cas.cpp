#include "lab.hpp"

// Intent: Compare-exchange and retry loop
// History / older approach: C++11 atomics standardized atomic read-modify-write.
// Rationale / advantages: CAS conditionally replaces a value and updates expected on failure.
// Pitfall / trade-off: Weak CAS can fail spuriously; use a loop. Lock-free behavior is not
// guaranteed.
// Debugger exercise: Watch expected after intentionally failed CAS.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <atomic>

void ref_concurrency_atomic_cas() {
    std::atomic<int> n(3);
    int expected = 1;
    bool ok = n.compare_exchange_strong(expected, 5);
    lab::check(!ok && expected == 3, "failure updates expected");
    while (!n.compare_exchange_weak(expected, expected + 2)) {
    }
    lab::check(n.load() == 5, "CAS success");
}
#else
void ref_concurrency_atomic_cas() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
