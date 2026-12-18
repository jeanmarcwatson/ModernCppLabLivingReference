#include "lab.hpp"

// Intent: Atomic variables, compare_exchange and memory orders
// Before / evolution: volatile is not a C++ thread synchronization mechanism.
// Rationale / advantages: Atomic operations avoid data races on the atomic object. Relaxed
// ordering is enough for an isolated counter; publication of non-atomic payload needs stronger
// synchronization.
// Debugger exercise: Inspect expected before and after a deliberately failed CAS. Compare
// sequentially consistent defaults with acquire/release.
#if LAB_LANG >= 201103L
#include <atomic>
#include <thread>

void cpp11_atomics() {
    std::atomic<int> n(0);
    std::thread a([&]{n.fetch_add(1,std::memory_order_relaxed);});
    a.join();
    int expected=0;
    bool failed=n.compare_exchange_strong(expected,5);
    bool success=n.compare_exchange_strong(expected,5);
    lab::check(!failed && success && n.load()==5,"atomic CAS");
}
#else
void cpp11_atomics() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
