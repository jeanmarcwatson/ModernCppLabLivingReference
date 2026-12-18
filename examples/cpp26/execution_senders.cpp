#include "lab.hpp"

// Intent: Sender/receiver execution: just, then and sync_wait
// Before / evolution: C++11 futures have limited compositional control; direct threads couple task
// creation to scheduling.
// Rationale / advantages: Sender/receiver separates work description, composition and execution
// with typed completion channels. This trivial pipeline uses synchronous waiting at the
// application boundary.
// Debugger exercise: Inspect the tuple result and step into the continuation; no explicit thread
// scheduling here.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_execution) && __cpp_lib_execution >= 202406L)
#include <execution>
#include <tuple>

void cpp26_execution_senders() {
    auto sender=std::execution::just(21)|std::execution::then([](int n){return n*2;});
    auto result=std::this_thread::sync_wait(std::move(sender));
    lab::check(result && std::get<0>(*result)==42,"sender composition");
}
#else
void cpp26_execution_senders() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_execution) && __cpp_lib_execution >= 202406L)"); }
#endif
