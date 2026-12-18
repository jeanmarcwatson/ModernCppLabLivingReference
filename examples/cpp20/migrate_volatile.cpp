#include "lab.hpp"

// Intent: Migration: volatile arithmetic to atomics for shared counters
// Before / evolution: Some volatile arithmetic operations were deprecated in C++20; volatile never
// provided inter-thread synchronization.
// Rationale / advantages: Use atomic operations for counters shared between threads. Memory-mapped
// I/O is a separate, platform-specific use of volatile.
// Debugger exercise: Inspect the old and new values from fetch_add. Compare 11/atomics.
#if LAB_LANG >= 202002L
#include <atomic>

void cpp20_migrate_volatile() {
    std::atomic<int> counter{7};
    auto old=counter.fetch_add(1,std::memory_order_relaxed);
    lab::check(old==7 && counter.load()==8,"atomic counter");
}
#else
void cpp20_migrate_volatile() { lab::skip("Requires LAB_LANG >= 202002L"); }
#endif
