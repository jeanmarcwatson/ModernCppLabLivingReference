#include "lab.hpp"

// Intent: Diamond inheritance and virtual bases
// History / older approach: Virtual inheritance is a pre-C++11 mechanism.
// Rationale / advantages: Virtual bases share one common subobject in a diamond; the most derived
// class initializes it.
// Pitfall / trade-off: Adds layout/construction complexity; use only for genuine shared base
// identity.
// Debugger exercise: Compare the two Root pointers and step into Root construction.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_virtual_inheritance_detail {
    struct Root {
        int n;
        explicit Root(int v) : n(v) {}
    };
    struct Left : virtual Root {
        Left() : Root(1) {}
    };
    struct Right : virtual Root {
        Right() : Root(2) {}
    };
    struct Diamond : Left, Right {
        Diamond() : Root(7) {}
    };
} // namespace ref_oop_virtual_inheritance_detail

void ref_oop_virtual_inheritance() {
    using namespace ref_oop_virtual_inheritance_detail;
    Diamond d;
    Root* left = static_cast<Left*>(&d);
    Root* right = static_cast<Right*>(&d);
    lab::check(left == right && left->n == 7, "one virtual base");
}
#else
void ref_oop_virtual_inheritance() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
