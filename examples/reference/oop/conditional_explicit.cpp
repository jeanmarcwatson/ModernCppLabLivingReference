#include "lab.hpp"

// Intent: Choose explicit conversion depending on template arguments.
// History: C++11/14/17 often needed two SFINAE-constrained constructor overloads.
// Rationale: explicit(bool) expresses the conversion policy in one declaration.
// Pitfall: Implicit conversions should be unsurprising and lossless; do not make explicit(false)
// the default. Debugger: Compare implicit construction of int wrapper with direct construction of
// ExplicitInt wrapper. Minimum lab mode: C++20.

#if LAB_LANG >= 202002L && defined(__cpp_conditional_explicit) &&                                  \
    __cpp_conditional_explicit >= 201806L
#include <type_traits>
#include <utility>

namespace ref_oop_conditional_explicit_detail {
    template <class T> struct Wrapper {
        T value;
        template <class U, std::enable_if_t<std::is_constructible_v<T, U&&>, int> = 0>
        explicit(!std::is_convertible_v<U&&, T>) Wrapper(U&& u) : value(std::forward<U>(u)) {}
    };
    struct ExplicitInt {
        int n;
        explicit ExplicitInt(int x) : n(x) {}
    };
} // namespace ref_oop_conditional_explicit_detail
void ref_oop_conditional_explicit() {
    using namespace ref_oop_conditional_explicit_detail;
    Wrapper<int> a = 7;
    Wrapper<ExplicitInt> b(8);
    static_assert(!std::is_convertible_v<int, Wrapper<ExplicitInt>>);
    static_assert(!std::is_constructible_v<Wrapper<int>, const char*>);
    lab::check(a.value == 7 && b.value.n == 8, "conditional explicit");
}
#else
void ref_oop_conditional_explicit() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
