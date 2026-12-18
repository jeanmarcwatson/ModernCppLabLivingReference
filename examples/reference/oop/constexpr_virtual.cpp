#include "lab.hpp"

// Intent: Demonstrate virtual dispatch during constant evaluation.
// History: Before C++20, virtual functions could not be constexpr.
// Rationale: A hierarchy can support both compile-time and ordinary runtime calls.
// Pitfall: The call and object must satisfy constant-expression rules; virtual does not guarantee
// constexpr. Debugger: Step into the runtime call; the static_assert is checked at compile time.
// Minimum lab mode: C++20.

#if LAB_LANG >= 202002L && defined(__cpp_constexpr) && __cpp_constexpr >= 201907L

namespace ref_oop_constexpr_virtual_detail {
    struct Base {
        virtual constexpr int value() const { return 1; }
    };
    struct Derived : Base {
        constexpr int value() const override { return 2; }
    };
    constexpr int read(const Base& b) {
        return b.value();
    }
} // namespace ref_oop_constexpr_virtual_detail
void ref_oop_constexpr_virtual() {
    using namespace ref_oop_constexpr_virtual_detail;
    constexpr Derived d;
    static_assert(read(d) == 2, "compile-time virtual dispatch");
    Derived runtime;
    lab::check(read(runtime) == 2, "runtime dispatch");
}
#else
void ref_oop_constexpr_virtual() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
