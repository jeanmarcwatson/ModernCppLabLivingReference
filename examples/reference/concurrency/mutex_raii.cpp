#include "lab.hpp"

// Intent: lock_guard versus unique_lock
// History / older approach: C++11 standardized RAII locking.
// Rationale / advantages: lock_guard is simple ownership; unique_lock supports deferred locking,
// unlocking and condition variables.
// Pitfall / trade-off: Never read protected state concurrently without lock; avoid calling
// external callbacks under locks.
// Debugger exercise: Watch owns_lock before and after explicit lock.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <mutex>

void ref_concurrency_mutex_raii() {
    std::mutex m;
    int n = 0;
    {
        std::lock_guard<std::mutex> g(m);
        ++n;
    }
    std::unique_lock<std::mutex> u(m, std::defer_lock);
    lab::check(!u.owns_lock(), "deferred");
    u.lock();
    ++n;
    u.unlock();
    lab::check(n == 2, "locked updates");
}
#else
void ref_concurrency_mutex_raii() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
