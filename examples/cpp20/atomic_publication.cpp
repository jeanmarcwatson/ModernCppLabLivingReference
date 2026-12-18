#include "lab.hpp"

// Intent: Acquire/release publication and atomic_flag operations
// Before / evolution: C++11 atomics already supported acquire/release; C++20 adds test and
// wait/notify capabilities.
// Rationale / advantages: A release store and an acquire load that observes it publish preceding
// ordinary writes; relaxed alone would not establish this relationship.
// Debugger exercise: Inspect payload only after observing ready. Do not substitute relaxed on both
// operations as a runtime experiment.
#if LAB_LANG >= 202002L && (defined(__cpp_lib_atomic_wait) && defined(__cpp_lib_atomic_flag_test))
#include <atomic>
#include <thread>

void cpp20_atomic_publication() {
    std::atomic<bool> ready{false};
    int payload=0;
    std::thread writer([&]{payload=42; ready.store(true,std::memory_order_release); ready.notify_one();});
    ready.wait(false,std::memory_order_acquire);
    int observed=payload;
    writer.join();
    std::atomic_flag f{};
    bool was=f.test_and_set();
    bool now=f.test();
    f.clear();
    lab::check(observed==42 && !was && now,"atomic publication");
}
#else
void cpp20_atomic_publication() { lab::skip("Requires LAB_LANG >= 202002L && (defined(__cpp_lib_atomic_wait) && defined(__cpp_lib_atomic_flag_test))"); }
#endif
