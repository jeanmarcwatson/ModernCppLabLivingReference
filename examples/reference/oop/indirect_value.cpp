#include "lab.hpp"

// Intent: Store a dynamically allocated value with ordinary copy semantics.
// History: unique_ptr supports indirect storage but requires handwritten deep-copy logic.
// Rationale: std::indirect copies the contained object and propagates const access.
// Pitfall: Dynamic storage still has allocation and indirection costs. Do not dereference a
// valueless moved-from wrapper. Debugger: Compare addresses after copying and modify one value
// independently. Reference: WG21 P3019R14; https://en.cppreference.com/cpp/memory/indirect Minimum
// lab mode: C++26.

#if LAB_LANG >= 202100L && defined(__cpp_lib_indirect) && __cpp_lib_indirect >= 202502L
#include <memory>
#include <utility>

void ref_oop_indirect_value() {
    std::indirect<std::string> a(std::in_place, "hello");
    auto b = a;
    *b = "world";
    lab::check(*a == "hello" && *b == "world" && &*a != &*b, "deep value copy");
}
#else
void ref_oop_indirect_value() {
    lab::skip("Requires C++26 and relevant compiler/library support");
}
#endif
