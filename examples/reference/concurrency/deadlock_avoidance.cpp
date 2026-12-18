#include "lab.hpp"

// Intent: Multiple mutex acquisition: std::lock vs scoped_lock
// History / older approach: C++11 std::lock coordinates several deferred locks.
// Rationale / advantages: C++17 scoped_lock performs multi-mutex locking with one RAII object.
// Pitfall / trade-off: All participating paths need compatible lock discipline; never pass the
// same nonrecursive mutex twice.
// Debugger exercise: Inspect locks inside each scope.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L && defined(__cpp_lib_scoped_lock) && __cpp_lib_scoped_lock >= 201703L
#include <mutex>

void ref_concurrency_deadlock_avoidance() {
    std::mutex a, b;
    {
        std::unique_lock<std::mutex> x(a, std::defer_lock), y(b, std::defer_lock);
        std::lock(x, y);
        lab::check(x.owns_lock() && y.owns_lock(), "old lock");
    }
    {
        std::scoped_lock lock(a, b);
        lab::check(true, "modern lock");
    }
}
#else
void ref_concurrency_deadlock_avoidance() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
