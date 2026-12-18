#include "lab.hpp"

// Intent: Object slicing and reference semantics
// History / older approach: Passing a polymorphic object by base value has always sliced derived
// state.
// Rationale / advantages: Pass by reference or pointer to preserve dynamic type; value semantics
// are fine for nonpolymorphic types.
// Pitfall / trade-off: A vector<Base> stores Base objects, not arbitrary derived objects.
// Debugger exercise: Inspect sliced and original dynamic types.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_object_slicing_detail {
    struct Base {
        virtual ~Base() = default;
        virtual int value() const { return 1; }
    };
    struct Derived : Base {
        int value() const override { return 2; }
    };
} // namespace ref_oop_object_slicing_detail

void ref_oop_object_slicing() {
    using namespace ref_oop_object_slicing_detail;
    Derived d;
    Base sliced = d;
    const Base& ref = d;
    lab::check(sliced.value() == 1 && ref.value() == 2, "slicing");
}
#else
void ref_oop_object_slicing() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
