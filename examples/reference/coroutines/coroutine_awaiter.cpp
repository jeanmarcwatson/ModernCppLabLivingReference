#include "lab.hpp"

// Intent: Custom awaiter and await_ready/await_suspend/await_resume
// History / older approach: C++20 introduced the coroutine awaiter protocol.
// Rationale / advantages: An immediately ready awaiter demonstrates result production without
// suspension.
// Pitfall / trade-off: A real async awaiter must manage scheduling, frame lifetime and exception
// behavior carefully.
// Debugger exercise: Step into await_ready and await_resume; await_suspend is not called.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L && defined(__cpp_impl_coroutine) && __cpp_impl_coroutine >= 201902L &&     \
    defined(__cpp_lib_coroutine)
#include <coroutine>
#include <exception>

namespace ref_coroutines_coroutine_awaiter_detail {
    struct Immediate {
        bool await_ready() const noexcept { return true; }
        void await_suspend(std::coroutine_handle<>) const noexcept {}
        int await_resume() const noexcept { return 42; }
    };
    struct Eager {
        struct promise_type {
            Eager get_return_object() noexcept { return {}; }
            std::suspend_never initial_suspend() noexcept { return {}; }
            std::suspend_never final_suspend() noexcept { return {}; }
            void return_void() noexcept {}
            void unhandled_exception() { std::terminate(); }
        };
    };
    Eager run(int& result) {
        result = co_await Immediate{};
    }
} // namespace ref_coroutines_coroutine_awaiter_detail

void ref_coroutines_coroutine_awaiter() {
    using namespace ref_coroutines_coroutine_awaiter_detail;
    int result = 0;
    run(result);
    lab::check(result == 42, "awaiter result");
}
#else
void ref_coroutines_coroutine_awaiter() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
