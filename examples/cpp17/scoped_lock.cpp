#include "lab.hpp"

// Intent: std::scoped_lock and shared_mutex
// Before / evolution: C++11 used std::lock plus adopt_lock or carefully managed unique_lock
// objects for multiple mutexes.
// Rationale / advantages: scoped_lock acquires multiple mutexes using deadlock avoidance;
// shared_mutex supports reader/writer access. Other lock-order cycles are still possible.
// Debugger exercise: Step into lock construction and destruction; inspect the data while locks are
// held.
#if LAB_LANG >= 201703L
#include <mutex>
#include <shared_mutex>

void cpp17_scoped_lock() {
    std::mutex a,b;
    int value=0;
    {std::scoped_lock lock(a,b); value=42;}
    std::shared_mutex m;
    {std::shared_lock lock(m); lab::check(value==42,"scoped locks");}
}
#else
void cpp17_scoped_lock() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
