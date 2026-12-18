#include "lab.hpp"

// Intent: Public, protected and private inheritance
// History / older approach: All three inheritance access modes existed in C++98.
// Rationale / advantages: Public exposes base conversions; private/protected restrict them.
// Pitfall / trade-off: Private inheritance is not the same as composition and can expose protected
// implementation.
// Debugger exercise: Inspect the type traits and call Internal::read.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <type_traits>

namespace ref_oop_access_inheritance_detail {
    struct Base {
      protected:
        int n = 3;
    };
    struct Public : public Base {};
    struct Internal : private Base {
        int read() const { return n; }
    };
    struct Protected : protected Base {};
} // namespace ref_oop_access_inheritance_detail

void ref_oop_access_inheritance() {
    using namespace ref_oop_access_inheritance_detail;
    static_assert(std::is_convertible<Public*, Base*>::value, "public upcast");
    static_assert(!std::is_convertible<Internal*, Base*>::value, "private upcast");
    static_assert(!std::is_convertible<Protected*, Base*>::value, "protected upcast");
    Internal i;
    lab::check(i.read() == 3, "internal base access");
}
#else
void ref_oop_access_inheritance() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
