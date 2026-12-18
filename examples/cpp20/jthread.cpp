#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <thread>
#include <stop_token>
#include <atomic>
#include <latch>

// Intent: std::jthread and cooperative stop_token
// Before: std::thread required explicit joins; cancellation was typically a custom shared flag.
// Rationale / advantages: jthread joins on destruction and requests stop. Cancellation is
// cooperative, not forced; ensure worker checks the token.
// Debugger exercise / caveat: Switch threads in debugger; observe stop and join. Avoid breakpoints
// while another thread needs the same lock.
void cpp20_jthread() {
    std::atomic<bool> observed=false;
    std::latch started{1};
    std::jthread worker([&](std::stop_token st){
        started.count_down();
        while(!st.stop_requested()) std::this_thread::yield();
        observed=true;
    });
    started.wait();
    worker.request_stop();
    worker.join();
    lab::check(observed.load(),"cooperative cancellation");
}

#else
void cpp20_jthread() { lab::skip("Select C++20 or later mode"); }
#endif
