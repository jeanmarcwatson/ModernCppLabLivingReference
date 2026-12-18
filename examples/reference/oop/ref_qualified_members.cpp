#include "lab.hpp"

// Intent: Ref-qualified member functions
// History / older approach: Before C++11, member overloads could not distinguish temporary
// receivers this way.
// Rationale / advantages: Use & and && qualifiers to avoid returning borrowed data from a dying
// temporary.
// Pitfall / trade-off: An rvalue receiver is not automatically moved from; move its member
// explicitly.
// Debugger exercise: Step into get() for named versus temporary Box.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <utility>

namespace ref_oop_ref_qualified_members_detail {
    struct Box {
        std::string s = "data";
        const std::string& get() const& { return s; }
        std::string get() && { return std::move(s); }
        std::string get() const&& { return s; }
    };
} // namespace ref_oop_ref_qualified_members_detail

void ref_oop_ref_qualified_members() {
    using namespace ref_oop_ref_qualified_members_detail;
    Box b;
    const std::string& borrowed = b.get();
    std::string owned = Box().get();
    lab::check(borrowed == owned, "safe lifetime");
}
#else
void ref_oop_ref_qualified_members() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
