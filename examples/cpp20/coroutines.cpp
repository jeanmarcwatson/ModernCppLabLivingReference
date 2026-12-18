#include "lab.hpp"
#if LAB_LANG >= 202002L
#include <coroutine>
#include <optional>
#include <utility>
#include <exception>

// Intent: Stackless coroutine: co_yield, co_return, promise and handle
// Before: Stateful iteration required manual state machines, iterators or callbacks.
// Rationale / advantages: The compiler transforms suspension points into resumable state. The
// promise defines behavior; a coroutine does not imply a background thread. RAII must destroy the
// frame.
// Debugger exercise / caveat: F11 into numbers and next; observe suspension at co_yield and frame
// lifetime.
namespace {
struct Sequence {
    struct promise_type;
    using Handle=std::coroutine_handle<promise_type>;
    struct promise_type {
        int current{};
        Sequence get_return_object() { return Sequence{Handle::from_promise(*this)}; }
        std::suspend_always initial_suspend() noexcept { return {}; }
        std::suspend_always final_suspend() noexcept { return {}; }
        std::suspend_always yield_value(int v) noexcept { current=v; return {}; }
        void return_void() noexcept {}
        void unhandled_exception() { std::terminate(); }
    };
    Handle h;
    explicit Sequence(Handle h_) : h(h_) {}
    Sequence(Sequence&& other) noexcept : h(std::exchange(other.h,{})) {}
    Sequence(const Sequence&)=delete;
    ~Sequence(){ if(h) h.destroy(); }
    std::optional<int> next(){
        if(!h || h.done()) return {};
        h.resume();
        if(h.done()) return {};
        return h.promise().current;
    }
};
Sequence numbers(){ co_yield 10; co_yield 20; co_return; }
}

void cpp20_coroutines() {
    auto sequence = numbers();
    auto a=sequence.next(), b=sequence.next(), end=sequence.next();
    lab::check(a==10 && b==20 && !end, "suspended generator");
}

#else
void cpp20_coroutines() { lab::skip("Select C++20 or later mode"); }
#endif
