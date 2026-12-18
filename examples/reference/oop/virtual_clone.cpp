#include "lab.hpp"

// Intent: Virtual clone and polymorphic copying
// History / older approach: Old clone APIs returned an owning raw pointer.
// Rationale / advantages: Return unique_ptr<Base> to preserve dynamic type and express ownership
// transfer.
// Pitfall / trade-off: Use one return type for all overrides; base copying alone slices.
// Debugger exercise: Inspect cloned object and compare addresses.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <memory>

namespace ref_oop_virtual_clone_detail {
    struct Base {
        virtual ~Base() = default;
        virtual std::unique_ptr<Base> clone() const = 0;
        virtual int value() const = 0;
    };
    struct Derived : Base {
        int n;
        explicit Derived(int v) : n(v) {}
        std::unique_ptr<Base> clone() const override {
            return std::unique_ptr<Base>(new Derived(*this));
        }
        int value() const override { return n; }
    };
} // namespace ref_oop_virtual_clone_detail

void ref_oop_virtual_clone() {
    using namespace ref_oop_virtual_clone_detail;
    Derived d(6);
    const Base& b = d;
    std::unique_ptr<Base> copy = b.clone();
    lab::check(copy.get() != &b && copy->value() == 6, "deep polymorphic copy");
}
#else
void ref_oop_virtual_clone() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
