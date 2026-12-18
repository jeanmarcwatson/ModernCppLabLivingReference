#include "lab.hpp"

// Intent: Shared timed mutex and shared_lock
// Before / evolution: C++11 mutexes allowed only exclusive ownership.
// Rationale / advantages: Shared locks allow concurrent readers while an exclusive lock excludes
// everyone. C++17 adds untimed shared_mutex. Fairness is not guaranteed.
// Debugger exercise: Inspect each lock's owns_lock value. Do not acquire incompatible locks in the
// same thread.
#if LAB_LANG >= 201402L
#include <shared_mutex>
#include <mutex>

void cpp14_shared_mutex() {
    std::shared_timed_mutex m;
    int data=0;
    {std::unique_lock<std::shared_timed_mutex> lock(m); data=42;}
    {std::shared_lock<std::shared_timed_mutex> lock(m); lab::check(lock.owns_lock() && data==42,"shared lock");}
}
#else
void cpp14_shared_mutex() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
