#include "lab.hpp"

// Intent: Smart pointers with custom deleters and C resource ownership
// Before / evolution: C APIs expose handles requiring specialized cleanup, not delete.
// Rationale / advantages: A custom deleter binds the correct cleanup operation to RAII; a
// unique_ptr deleter is part of its type.
// Debugger exercise: Set a breakpoint in Closer::operator(). The example uses a deterministic mock resource
// rather than requiring filesystem access.
#if LAB_LANG >= 201103L
#include <memory>
#include <cstdio>

namespace {
struct Closer {int* count; void operator()(int* p) const noexcept {delete p; ++*count;} };
}

void cpp11_custom_deleters() {
    int closed=0;
    { std::unique_ptr<int,Closer> p(new int(7),Closer{&closed}); lab::check(*p==7,"resource"); }
    lab::check(closed==1,"deleter");
}
#else
void cpp11_custom_deleters() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
