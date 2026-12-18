#include "lab.hpp"

// Intent: Thread join and safe ownership
// History / older approach: C++11 std::thread requires explicit join/detach.
// Rationale / advantages: Join synchronizes worker completion; C++20 jthread adds automatic join
// and stop support.
// Pitfall / trade-off: Destroying a joinable std::thread terminates; avoid references that outlive
// their owners.
// Debugger exercise: Inspect worker result after join.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <thread>

void ref_concurrency_thread_join() {
    int result = 0;
    std::thread t([&]() { result = 7; });
    t.join();
    lab::check(result == 7 && !t.joinable(), "joined");
}
#else
void ref_concurrency_thread_join() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
