#include "lab.hpp"

// Intent: Lambda init capture and move-only state
// Before / evolution: C++11 capture could not directly move an object into the closure using an
// initializer.
// Rationale / advantages: Init capture constructs closure members from arbitrary expressions;
// useful for move-only ownership. Such a closure is not copyable.
// Debugger exercise: Inspect ptr before/after construction and the closure's captured value.
#if LAB_LANG >= 201402L
#include <memory>
#include <utility>

void cpp14_init_capture() {
    auto ptr=std::make_unique<int>(42);
    auto task=[owned=std::move(ptr)]{return *owned;};
    lab::check(!ptr && task()==42,"move capture");
}
#else
void cpp14_init_capture() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
