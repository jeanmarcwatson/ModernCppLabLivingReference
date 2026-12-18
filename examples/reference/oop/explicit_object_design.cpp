#include "lab.hpp"

// Intent: Explicit object parameter removes duplicated accessor overloads
// History / older approach: C++11 ref/const-qualified overloads duplicate accessor
// implementations.
// Rationale / advantages: C++23 deduces the cv/ref category of self; parenthesized decltype(auto)
// preserves reference return.
// Pitfall / trade-off: Returning a reference to a temporary still dangles; this example accepts
// lvalue receivers only.
// Debugger exercise: Inspect inferred types for mutable and const lvalues.
// Minimum lab mode: C++23 (not necessarily when the feature originated).

#if LAB_LANG >= 202100L && defined(__cpp_explicit_this_parameter) &&                               \
    __cpp_explicit_this_parameter >= 202110L
#include <type_traits>

namespace ref_oop_explicit_object_design_detail {
    struct Box {
        int n = 1;
        template <class Self>
        decltype(auto) get(this Self&& self) requires std::is_lvalue_reference_v<Self&&> {
            return (self.n);
        }
    };
    template <class T> concept HasGet = requires(T&& x) { static_cast<T&&>(x).get(); };
    static_assert(HasGet<Box&> && HasGet<const Box&>);
    static_assert(!HasGet<Box> && !HasGet<const Box>);
} // namespace ref_oop_explicit_object_design_detail

void ref_oop_explicit_object_design() {
    using namespace ref_oop_explicit_object_design_detail;
    Box b;
    const Box& c = b;
    b.get() = 8;
    static_assert(std::is_same<decltype(c.get()), const int&>::value, "const deduction");
    lab::check(c.get() == 8, "shared implementation");
}
#else
void ref_oop_explicit_object_design() {
    lab::skip("Requires C++23 and relevant compiler/library support");
}
#endif
