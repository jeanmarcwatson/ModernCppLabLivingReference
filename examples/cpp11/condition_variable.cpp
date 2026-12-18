#include "lab.hpp"

// Intent: Condition variables, unique_lock and predicate waits
// Before / evolution: Polling wastes CPU or adds latency; platform event APIs were nonportable.
// Rationale / advantages: Predicate waits handle spurious wakeups and synchronize state through
// the mutex. Notification alone is not remembered state.
// Debugger exercise: Watch ready and result in both threads; the predicate prevents a lost
// notification.
#if LAB_LANG >= 201103L
#include <thread>
#include <mutex>
#include <condition_variable>

void cpp11_condition_variable() {
    std::mutex m;
    std::condition_variable cv;
    bool ready=false;
    int result=0;
    std::thread worker([&]{std::unique_lock<std::mutex> lk(m); cv.wait(lk,[&]{return ready;}); result=42;});
    {std::lock_guard<std::mutex> lk(m); ready=true;} cv.notify_one();
    worker.join();
    lab::check(result==42,"condition variable");
}
#else
void cpp11_condition_variable() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
