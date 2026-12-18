#include "lab.hpp"

// Intent: Aliasing shared_ptr and control block
// History / older approach: C++11 standardized aliasing shared ownership.
// Rationale / advantages: Keep owner alive while exposing a pointer to a subobject.
// Pitfall / trade-off: get() and ownership identity differ; alias must remain valid while owner is
// alive.
// Debugger exercise: Watch owner count and address of member.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <memory>

namespace ref_ownership_shared_aliasing_detail {
    struct Pair {
        int n = 7;
    };
} // namespace ref_ownership_shared_aliasing_detail

void ref_ownership_shared_aliasing() {
    using namespace ref_ownership_shared_aliasing_detail;
    auto p = std::make_shared<Pair>();
    std::shared_ptr<int> alias(p, &p->n);
    p.reset();
    lab::check(*alias == 7 && alias.use_count() == 1, "alias retains owner");
}
#else
void ref_ownership_shared_aliasing() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
