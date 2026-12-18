#include "lab.hpp"

// Intent: Explicit lifetime: placement new and destruction
// History / older approach: Placement new predates C++11; alignas simplifies suitable storage.
// Rationale / advantages: Separate storage allocation from construction when implementing low-
// level containers.
// Pitfall / trade-off: Never read outside lifetime; call destructor before reusing storage for a
// nontrivial object.
// Debugger exercise: Watch storage address and object during destruction.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <new>

void ref_language_placement_new() {
    alignas(std::string) unsigned char storage[sizeof(std::string)];
    auto* p = ::new (static_cast<void*>(storage)) std::string("hi");
    const bool constructed = (*p == "hi");
    p->~basic_string();
    lab::check(constructed, "constructed");
}
#else
void ref_language_placement_new() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
