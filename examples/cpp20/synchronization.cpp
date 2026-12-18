#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <latch>
#include <barrier>
#include <semaphore>
#include <thread>

// Intent: latch, barrier and counting_semaphore
// Before: Condition variables and hand-coded counters implemented phase coordination.
// Rationale / advantages: Latch is one-shot, barrier is reusable, semaphore controls permits. Each
// expresses a different synchronization contract.
// Debugger exercise / caveat: Inspect result after join; phase ordering is guaranteed, thread
// execution order is not.
void cpp20_synchronization() {
    std::latch ready{1};
    std::barrier phase{2};
    std::counting_semaphore<1> permit{0};
    int value=0;
    std::jthread worker([&]{ready.count_down(); phase.arrive_and_wait(); permit.acquire(); value=42;});
    ready.wait();
    phase.arrive_and_wait();
    permit.release();
    worker.join();
    lab::check(value==42,"coordination");
}

#else
void cpp20_synchronization() { lab::skip("Select C++20 or later mode"); }
#endif
