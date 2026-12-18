#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <atomic>
#include <thread>

// Intent: Atomic wait/notify and atomic_ref
// Before: Polling wasted CPU; condition variables often needed a separate mutex.
// Rationale / advantages: Atomic wait blocks until the value changes; atomic_ref can operate
// atomically on suitably aligned existing storage. All concurrent access must respect its rules.
// Debugger exercise / caveat: Inspect state before/after notify; join before ordinary reads of
// storage.
void cpp20_atomic_wait() {
    alignas(std::atomic_ref<int>::required_alignment) int storage=0;
    {
        std::atomic_ref<int> state{storage};
        std::jthread worker([&]{state.store(1);state.notify_one();});
        state.wait(0);
        worker.join();
        lab::check(state.load()==1,"atomic wait");
    }
    lab::check(storage==1,"ordinary access after atomic_ref lifetime");
}

#else
void cpp20_atomic_wait() { lab::skip("Select C++20 or later mode"); }
#endif
