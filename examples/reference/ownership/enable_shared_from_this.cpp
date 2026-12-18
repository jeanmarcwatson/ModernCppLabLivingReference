#include "lab.hpp"

// Intent: Safe shared ownership from this
// History / older approach: C++11 standardized enable_shared_from_this.
// Rationale / advantages: Obtain a shared_ptr using the existing control block.
// Pitfall / trade-off: Do not create shared_ptr(this); shared_from_this before shared ownership
// throws bad_weak_ptr.
// Debugger exercise: Inspect counts for two handles.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <memory>

namespace ref_ownership_enable_shared_from_this_detail {
    struct Node : std::enable_shared_from_this<Node> {
        std::shared_ptr<Node> self() { return shared_from_this(); }
    };
} // namespace ref_ownership_enable_shared_from_this_detail

void ref_ownership_enable_shared_from_this() {
    using namespace ref_ownership_enable_shared_from_this_detail;
    auto p = std::make_shared<Node>();
    auto q = p->self();
    lab::check(p == q && p.use_count() == 2, "same control block");
}
#else
void ref_ownership_enable_shared_from_this() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
