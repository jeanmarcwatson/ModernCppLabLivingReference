#include "lab.hpp"

// Intent: Coroutine frame, suspension and resumption
// History / older approach: Before C++20, resumable tasks often required handwritten state
// machines.
// Rationale / advantages: A coroutine handle resumes execution at the suspension point; the
// promise controls lifetime and results.
// Pitfall / trade-off: A handle is non-owning by itself; RAII owner destroys the frame once. Never
// resume after done.
// Debugger exercise: Step into resume twice and inspect promise value and done state.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L && defined(__cpp_impl_coroutine) && __cpp_impl_coroutine >= 201902L &&     \
    defined(__cpp_lib_coroutine)
#include <coroutine>
#include <utility>
#include <exception>

namespace ref_coroutines_coroutine_resume_detail {
    struct Task {
        struct promise_type;
        using Handle = std::coroutine_handle<promise_type>;
        Handle h;
        explicit Task(Handle handle) : h(handle) {}
        Task(const Task&) = delete;
        Task(Task&& other) noexcept : h(std::exchange(other.h, {})) {}
        ~Task() {
            if (h)
                h.destroy();
        }
        struct promise_type {
            int value = 0;
            Task get_return_object() { return Task(Handle::from_promise(*this)); }
            std::suspend_always initial_suspend() noexcept { return {}; }
            std::suspend_always final_suspend() noexcept { return {}; }
            std::suspend_always yield_value(int n) noexcept {
                value = n;
                return {};
            }
            void return_void() noexcept {}
            void unhandled_exception() { std::terminate(); }
        };
    };
    Task sequence() {
        co_yield 1;
        co_yield 2;
    }
} // namespace ref_coroutines_coroutine_resume_detail

void ref_coroutines_coroutine_resume() {
    using namespace ref_coroutines_coroutine_resume_detail;
    Task t = sequence();
    lab::check(t.h.promise().value == 0, "initial suspension");
    t.h.resume();
    lab::check(t.h.promise().value == 1 && !t.h.done(), "first yield");
    t.h.resume();
    lab::check(t.h.promise().value == 2 && !t.h.done(), "second yield");
    t.h.resume();
    lab::check(t.h.done(), "finished");
}
#else
void ref_coroutines_coroutine_resume() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
