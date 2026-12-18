#include "lab.hpp"

// Intent: thread_local and call_once
// Before / evolution: Thread-local storage and one-time initialization formerly relied on OS
// primitives.
// Rationale / advantages: thread_local gives a separate object per thread; call_once coordinates
// one successful initialization across threads. Function-local statics are thread-safe since
// C++11.
// Debugger exercise: Inspect tls in main and worker; note distinct addresses and values.
#if LAB_LANG >= 201103L
#include <thread>
#include <mutex>
#include <atomic>

void cpp11_thread_local() {
    thread_local int tls=1;
    std::once_flag flag;
    int count=0;
    int other=0;
    auto init=[&]{++count;};
    std::thread a([&]{tls=9; other=tls; std::call_once(flag,init);});
    std::call_once(flag,init);
    a.join();
    lab::check(tls==1 && other==9 && count==1,"thread local");
}
#else
void cpp11_thread_local() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
