#include "lab.hpp"

// Intent: move_if_noexcept and exception-safe relocation
// History / older approach: C++11 introduced move operations and noexcept.
// Rationale / advantages: A copyable type with a potentially throwing move can be copied to
// preserve guarantees during relocation.
// Pitfall / trade-off: Do not declare noexcept falsely; exception escaping it terminates.
// Debugger exercise: Inspect type selected by move_if_noexcept.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <utility>
#include <type_traits>

namespace ref_ownership_move_if_noexcept_detail {
    struct Risky {
        Risky() = default;
        Risky(const Risky&) = default;
        Risky(Risky&&) noexcept(false) {}
    };
    struct Safe {
        Safe() = default;
        Safe(const Safe&) = default;
        Safe(Safe&&) noexcept = default;
    };
} // namespace ref_ownership_move_if_noexcept_detail

void ref_ownership_move_if_noexcept() {
    using namespace ref_ownership_move_if_noexcept_detail;
    Risky x;
    static_assert(std::is_same<decltype(std::move_if_noexcept(x)), const Risky&>::value,
                  "copy selected");
    Safe s;
    static_assert(std::is_same<decltype(std::move_if_noexcept(s)), Safe&&>::value, "move selected");
    lab::check(true, "traits");
}
#else
void ref_ownership_move_if_noexcept() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
