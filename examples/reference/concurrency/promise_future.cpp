#include "lab.hpp"

// Intent: Promise, future and exception propagation
// History / older approach: Before C++11 result transfer needed explicit shared state.
// Rationale / advantages: A promise supplies a value or exception; future::get observes it.
// Pitfall / trade-off: get consumes a future result; broken promises report future_error.
// Debugger exercise: Inspect future before and after get.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <future>
#include <exception>

void ref_concurrency_promise_future() {
    std::promise<int> p;
    auto f = p.get_future();
    p.set_exception(std::make_exception_ptr(std::runtime_error("worker")));
    try {
        (void)f.get();
        lab::check(false, "expected exception");
    } catch (const std::runtime_error& e) {
        lab::check(std::string(e.what()) == "worker", "exception propagated");
    }
}
#else
void ref_concurrency_promise_future() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
