#include "lab.hpp"

// Intent: Defaulted and deleted special members
// History / older approach: Older code declared private undefined copy constructors to forbid
// copies.
// Rationale / advantages: C++11 =delete gives direct diagnostics; =default requests compiler
// behavior.
// Pitfall / trade-off: A user-declared destructor suppresses implicit move generation;
// is_move_constructible may still be true via copying.
// Debugger exercise: Inspect traits and try copying Unique.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <memory>
#include <type_traits>
#include <utility>

namespace ref_oop_special_members_detail {
    struct Unique {
        std::unique_ptr<int> p;
        Unique() : p(new int(3)) {}
        Unique(const Unique&) = delete;
        Unique& operator=(const Unique&) = delete;
        Unique(Unique&&) noexcept = default;
        Unique& operator=(Unique&&) noexcept = default;
    };
} // namespace ref_oop_special_members_detail

void ref_oop_special_members() {
    using namespace ref_oop_special_members_detail;
    static_assert(!std::is_copy_constructible<Unique>::value, "noncopyable");
    static_assert(std::is_move_constructible<Unique>::value, "movable");
    Unique a;
    Unique b(std::move(a));
    lab::check(!a.p && *b.p == 3, "ownership transferred");
}
#else
void ref_oop_special_members() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
