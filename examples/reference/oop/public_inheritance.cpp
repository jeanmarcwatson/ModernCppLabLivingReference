#include "lab.hpp"

// Intent: Public inheritance and substitutability
// History / older approach: Public inheritance and virtual dispatch existed in C++98.
// Rationale / advantages: Use public inheritance for an is-a relationship that honors the base
// contract.
// Pitfall / trade-off: Inheritance is not a requirement for code reuse; prefer composition if
// substitutability is absent.
// Debugger exercise: Inspect the base reference dynamic type, then step into sound().
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_public_inheritance_detail {
    struct Animal {
        virtual ~Animal() = default;
        virtual std::string sound() const = 0;
    };
    struct Dog final : Animal {
        std::string sound() const override { return "woof"; }
    };
} // namespace ref_oop_public_inheritance_detail

void ref_oop_public_inheritance() {
    using namespace ref_oop_public_inheritance_detail;
    Dog dog;
    Animal& animal = dog;
    lab::check(animal.sound() == "woof", "derived behavior via base reference");
}
#else
void ref_oop_public_inheritance() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
