#include "lab.hpp"

// Intent: Custom tuple-like structured binding via get
// History / older approach: Before C++17 a custom class could expose accessors but not this
// decomposition syntax.
// Rationale / advantages: tuple_size, tuple_element and ADL get opt a user type into the tuple
// protocol.
// Pitfall / trade-off: Specialize standard templates only for your own permitted type; preserve
// cv/ref categories in production.
// Debugger exercise: Step into custom get and observe reference aliasing.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L
#include <tuple>
#include <type_traits>

namespace ref_binding_demo {
    struct Pair {
        int a, b;
    };
    template <std::size_t I> int& get(Pair& p) noexcept {
        static_assert(I < 2, "valid index");
        if constexpr (I == 0)
            return p.a;
        else
            return p.b;
    }
} // namespace ref_binding_demo
namespace std {
    template <> struct tuple_size<ref_binding_demo::Pair> : integral_constant<size_t, 2> {};
    template <size_t I> struct tuple_element<I, ref_binding_demo::Pair> {
        static_assert(I < 2, "valid index");
        using type = int;
    };
} // namespace std

void ref_language_binding_tuple_protocol() {
    ref_binding_demo::Pair p{3, 4};
    auto& [x, y] = p;
    x = 8;
    lab::check(p.a == 8 && y == 4, "custom tuple protocol");
}
#else
void ref_language_binding_tuple_protocol() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
