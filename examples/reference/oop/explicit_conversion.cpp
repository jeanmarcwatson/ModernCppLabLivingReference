#include "lab.hpp"

// Intent: Converting constructors and explicit conversion operators
// History / older approach: Implicit conversion constructors predate C++11; explicit conversion
// operators were added in C++11.
// Rationale / advantages: Prevent accidental conversions while allowing deliberate construction or
// contextual bool.
// Pitfall / trade-off: explicit operator bool does not allow implicit conversion to arbitrary
// integer types.
// Debugger exercise: Watch Id and test the commented implicit conversion using the diagnostic
// exercise.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <type_traits>

namespace ref_oop_explicit_conversion_detail {
    class Id {
        int value_;

      public:
        explicit Id(int n) : value_(n) {}
        explicit operator bool() const { return value_ != 0; }
    };
} // namespace ref_oop_explicit_conversion_detail

void ref_oop_explicit_conversion() {
    using namespace ref_oop_explicit_conversion_detail;
    Id id(7);
    static_assert(!std::is_convertible<int, Id>::value, "explicit constructor");
    static_assert(!std::is_convertible<Id, bool>::value, "explicit bool");
    lab::check(static_cast<bool>(id), "contextual truth");
}
#else
void ref_oop_explicit_conversion() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
