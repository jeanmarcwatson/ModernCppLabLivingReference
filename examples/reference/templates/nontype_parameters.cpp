#include "lab.hpp"

// Intent: Non-type template parameters and static extent
// History / older approach: Integral non-type parameters predate C++11; C++17 auto and C++20
// structural class values extend them.
// Rationale / advantages: Make fixed extents part of the type to allow compile-time checking.
// Pitfall / trade-off: Each distinct value can create a separate instantiation.
// Debugger exercise: Inspect array sizes and different types.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <array>

namespace ref_templates_nontype_parameters_detail {
    template <std::size_t N> struct Fixed {
        std::array<int, N> data{};
        std::size_t size() const { return N; }
    };
} // namespace ref_templates_nontype_parameters_detail

void ref_templates_nontype_parameters() {
    using namespace ref_templates_nontype_parameters_detail;
    Fixed<3> a;
    Fixed<5> b;
    lab::check(a.size() == 3 && b.size() == 5, "static extent");
}
#else
void ref_templates_nontype_parameters() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
