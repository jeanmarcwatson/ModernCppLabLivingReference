#include "lab.hpp"

// Intent: Hazard pointer protection of a published object
// Before / evolution: Lock-free data structures cannot simply delete a node immediately after
// removal when readers might still access it.
// Rationale / advantages: A hazard pointer protects an observed object against concurrent
// reclamation; retired objects are reclaimed when safe. This single-thread illustration does not
// implement a lock-free container.
// Debugger exercise: Inspect the protected pointer; after reset and retire do not access the
// object. Reclamation timing is not guaranteed.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_hazard_pointer))
#include <hazard_pointer>
#include <atomic>

namespace {
struct Node:std::hazard_pointer_obj_base<Node>{int value=42;};
}

void cpp26_hazard_pointer() {
    std::atomic<Node*> published(new Node);
    auto hp=std::make_hazard_pointer();
    Node* observed=hp.protect(published);
    int value=observed->value;
    hp.reset_protection();
    auto removed=published.exchange(nullptr);
    removed->retire();
    lab::check(value==42,"hazard pointer protection");
}
#else
void cpp26_hazard_pointer() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_hazard_pointer))"); }
#endif
