#include "lab.hpp"

// Intent: std::thread, mutex and lock_guard
// Before / evolution: Portable threading previously relied on OS APIs or third-party libraries.
// Rationale / advantages: RAII mutex locking protects shared state; join waits for completion. An
// unjoined joinable thread destructor calls terminate; C++20 jthread improves lifetime management.
// Debugger exercise: Use Threads window and step into worker; avoid freezing a thread holding the
// mutex while another waits.
#if LAB_LANG >= 201103L
#include <thread>
#include <mutex>
#include <vector>

void cpp11_threads_mutex() {
    std::mutex m;
    int count=0;
    auto worker=[&]{for(int i=0;i<100;++i){std::lock_guard<std::mutex> guard(m); ++count;}};
    std::thread a(worker),b(worker);
    a.join();
    b.join();
    lab::check(count==200,"mutex");
}
#else
void cpp11_threads_mutex() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
