#include "lab.hpp"

// Intent: class versus struct
// History / older approach: Both keywords existed before C++11.
// Rationale / advantages: The default member and base access differs; otherwise both define class
// types.
// Pitfall / trade-off: Do not mistake struct for a C-style POD guarantee.
// Debugger exercise: Inspect PublicData and PrivateData, then try accessing PrivateData::n.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_class_struct_detail {
    struct PublicData {
        int n;
    };
    class PrivateData {
        int n;

      public:
        explicit PrivateData(int v) : n(v) {}
        int get() const { return n; }
    };
} // namespace ref_oop_class_struct_detail

void ref_oop_class_struct() {
    using namespace ref_oop_class_struct_detail;
    PublicData p{7};
    PrivateData q(7);
    lab::check(p.n == q.get(), "equivalent behavior");
}
#else
void ref_oop_class_struct() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
