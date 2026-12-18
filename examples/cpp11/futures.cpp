#include "lab.hpp"

// Intent: std::async, future, promise and packaged_task
// Before / evolution: Thread results and exceptions previously needed explicit shared state.
// Rationale / advantages: Futures transport values/exceptions; promise and packaged_task represent
// producers. Specify launch::async when actual asynchronous execution is desired; future::get
// consumes its shared state.
// Debugger exercise: Step into the task, observe get, and compare with deferred execution.
#if LAB_LANG >= 201103L
#include <future>
#include <thread>
#include <utility>

void cpp11_futures() {
    auto a=std::async(std::launch::async,[]{return 7;});
    std::promise<int> p;
    auto b=p.get_future();
    p.set_value(8);
    std::packaged_task<int()> task([]{return 9;});
    auto c=task.get_future();
    task();
    lab::check(a.get()==7 && b.get()==8 && c.get()==9,"futures");
}
#else
void cpp11_futures() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
