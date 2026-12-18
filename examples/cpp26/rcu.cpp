#include "lab.hpp"

// Intent: Read-copy-update protection and deferred reclamation
// Before / evolution: Readers of shared mutable structures traditionally acquire locks or
// participate in manual reclamation.
// Rationale / advantages: RCU protects read-side critical sections and defers deletion until
// readers have finished. This example uses one thread to demonstrate lifetime, not scalability.
// Debugger exercise: Inspect observed value inside the lock. After retirement, never use the
// removed pointer.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_rcu))
#include <rcu>
#include <atomic>
#include <mutex>

namespace {
struct Node:std::rcu_obj_base<Node>{int value=42;};
}

void cpp26_rcu() {
    std::atomic<Node*> published(new Node);
    int value=0;
    {std::scoped_lock lock(std::rcu_default_domain()); value=published.load()->value;}
    auto removed=published.exchange(nullptr);
    removed->retire();
    std::rcu_synchronize();
    lab::check(value==42,"RCU read");
}
#else
void cpp26_rcu() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_rcu))"); }
#endif
