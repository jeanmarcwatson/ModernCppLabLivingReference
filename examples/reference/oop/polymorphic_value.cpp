#include "lab.hpp"

// Intent: Own and copy an object of a derived type through a common base.
// History: C++11 unique_ptr-based virtual clone patterns required explicit deep-copy code.
// Rationale: std::polymorphic preserves the dynamic type when copied and owns its storage.
// Pitfall: Still uses indirect dynamic storage; do not dereference a valueless moved-from wrapper.
// Debugger: Inspect both dynamic types and verify that changing the copy leaves original unchanged.
// Reference: WG21 P3019R14; https://en.cppreference.com/cpp/memory/polymorphic
// Minimum lab mode: C++26.

#if LAB_LANG >= 202100L && defined(__cpp_lib_polymorphic) && __cpp_lib_polymorphic >= 202502L
#include <memory>
#include <utility>

namespace ref_oop_polymorphic_value_detail {
    struct Base {
        virtual ~Base() = default;
        virtual int value() const = 0;
        virtual void set(int) = 0;
    };
    struct Derived : Base {
        int n;
        explicit Derived(int v) : n(v) {}
        int value() const override { return n; }
        void set(int v) override { n = v; }
    };
} // namespace ref_oop_polymorphic_value_detail
void ref_oop_polymorphic_value() {
    using namespace ref_oop_polymorphic_value_detail;
    std::polymorphic<Base> a(std::in_place_type<Derived>, 7);
    auto b = a;
    b->set(9);
    lab::check(a->value() == 7 && b->value() == 9 && &*a != &*b, "polymorphic copy");
}
#else
void ref_oop_polymorphic_value() {
    lab::skip("Requires C++26 and relevant compiler/library support");
}
#endif
