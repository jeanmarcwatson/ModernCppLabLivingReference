#include "lab.hpp"

// Intent: Weak pointers break shared ownership cycles
// History / older approach: C++11 standardized shared_ptr and weak_ptr.
// Rationale / advantages: Use weak_ptr for non-owning back references; lock obtains a temporary
// owner safely.
// Pitfall / trade-off: Do not use expired() then assume lock succeeds; use the result of lock.
// Debugger exercise: Watch use_count before and after inner scope.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <memory>

namespace ref_ownership_weak_cycles_detail {
    struct Node {
        std::shared_ptr<Node> child;
        std::weak_ptr<Node> parent;
    };
} // namespace ref_ownership_weak_cycles_detail

void ref_ownership_weak_cycles() {
    using namespace ref_ownership_weak_cycles_detail;
    std::weak_ptr<Node> observer;
    {
        auto a = std::make_shared<Node>();
        auto b = std::make_shared<Node>();
        a->child = b;
        b->parent = a;
        observer = b;
        lab::check(!b->parent.expired(), "live parent");
    }
    lab::check(observer.expired(), "no ownership cycle");
}
#else
void ref_ownership_weak_cycles() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
