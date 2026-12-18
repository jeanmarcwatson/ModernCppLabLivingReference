#include "lab.hpp"

// Intent: Smart pointers: unique_ptr, shared_ptr, weak_ptr and make_shared
// Before / evolution: Raw owning pointers and auto_ptr made ownership unclear; shared ownership
// often needed external libraries.
// Rationale / advantages: unique_ptr expresses sole ownership; shared_ptr uses a reference-counted
// control block; weak_ptr observes without extending lifetime and can break cycles. make_unique
// arrives in C++14.
// Debugger exercise: Inspect use_count before and after reset. Check weak_ptr::lock before
// dereferencing.
#if LAB_LANG >= 201103L
#include <memory>

void cpp11_unique_shared_weak() {
    std::unique_ptr<int> unique(new int(3));
    auto shared=std::make_shared<int>(42);
    std::weak_ptr<int> weak=shared;
    auto second=weak.lock();
    auto count=shared.use_count();
    shared.reset();
    second.reset();
    lab::check(*unique==3 && count==2 && weak.expired(),"smart pointers");
}
#else
void cpp11_unique_shared_weak() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
