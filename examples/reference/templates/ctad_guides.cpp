#include "lab.hpp"

// Intent: Class template deduction guides
// History / older approach: Before C++17, factory functions helped infer class arguments.
// Rationale / advantages: CTAD deduces the class from construction; a guide can choose desired
// representation.
// Pitfall / trade-off: A deduction guide is not a constructor; ensure the deduced class is
// constructible.
// Debugger exercise: Inspect type of Box constructed from string literal.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L
#include <utility>
#include <type_traits>

namespace ref_templates_ctad_guides_detail {
    template <class T> struct Box {
        T value;
        explicit Box(T v) : value(std::move(v)) {}
    };
    Box(const char*) -> Box<std::string>;
} // namespace ref_templates_ctad_guides_detail

void ref_templates_ctad_guides() {
    using namespace ref_templates_ctad_guides_detail;
    Box b("abc");
    static_assert(std::is_same<decltype(b), Box<std::string>>::value, "guide");
    lab::check(b.value == "abc", "stored string");
}
#else
void ref_templates_ctad_guides() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
