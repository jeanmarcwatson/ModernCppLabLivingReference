#include "lab.hpp"

// Intent: Rule of zero and value semantics
// History / older approach: Manual arrays required all special members.
// Rationale / advantages: A vector member owns storage and supplies correct deep copy and move
// behavior.
// Pitfall / trade-off: A raw pointer member is copied shallowly; ownership semantics must be
// deliberate.
// Debugger exercise: Inspect independent vector elements after copying.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <vector>

namespace ref_oop_rule_of_zero_design_detail {
    struct Document {
        std::vector<int> pages;
    };
} // namespace ref_oop_rule_of_zero_design_detail

void ref_oop_rule_of_zero_design() {
    using namespace ref_oop_rule_of_zero_design_detail;
    Document a;
    a.pages.push_back(4);
    Document b = a;
    b.pages[0] = 8;
    lab::check(a.pages[0] == 4 && b.pages[0] == 8, "value semantics");
}
#else
void ref_oop_rule_of_zero_design() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
