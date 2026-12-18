#include "lab.hpp"

// Intent: Stack, queue and priority_queue
// History / older approach: Container adaptors predate C++11.
// Rationale / advantages: Expose LIFO, FIFO or priority discipline without exposing underlying
// iterators.
// Pitfall / trade-off: top/front/pop require nonempty containers; pop does not return the value.
// Debugger exercise: Compare top/front for the same insertion order.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <stack>
#include <queue>

void ref_library_container_adaptors() {
    std::stack<int> s;
    std::queue<int> q;
    std::priority_queue<int> p;
    for (int n : {2, 4, 1}) {
        s.push(n);
        q.push(n);
        p.push(n);
    }
    lab::check(s.top() == 1 && q.front() == 2 && p.top() == 4, "adaptor discipline");
}
#else
void ref_library_container_adaptors() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
