#include "lab.hpp"

// Intent: Rule of five: explicit resource ownership
// History / older approach: C++98 rule of three managed destructor, copy constructor and copy
// assignment.
// Rationale / advantages: C++11 adds move operations; copy-and-swap supplies strong copy
// assignment safety.
// Pitfall / trade-off: Prefer rule of zero with vector/unique_ptr; handwritten ownership is
// educational, not a default.
// Debugger exercise: Inspect pointer addresses after copy, move and self-assignment.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <utility>

namespace ref_oop_rule_of_five_detail {
    struct Buffer {
        int* p;
        explicit Buffer(int n) : p(new int(n)) {}
        ~Buffer() { delete p; }
        Buffer(const Buffer& b) : p(b.p ? new int(*b.p) : nullptr) {}
        Buffer(Buffer&& b) noexcept : p(b.p) { b.p = nullptr; }
        Buffer& operator=(const Buffer& b) {
            Buffer tmp(b);
            std::swap(p, tmp.p);
            return *this;
        }
        Buffer& operator=(Buffer&& b) noexcept {
            if (this != &b) {
                delete p;
                p = b.p;
                b.p = nullptr;
            }
            return *this;
        }
    };
} // namespace ref_oop_rule_of_five_detail

void ref_oop_rule_of_five() {
    using namespace ref_oop_rule_of_five_detail;
    Buffer a(7);
    Buffer b(a);
    Buffer c(std::move(a));
    lab::check(!a.p && b.p != c.p && *b.p == *c.p, "deep copy versus move");
    b = b;
    b = std::move(c);
    lab::check(!c.p && *b.p == 7, "assignment");
}
#else
void ref_oop_rule_of_five() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
