#include "lab.hpp"

// Intent: Baseline STL sequence containers, adaptors and iterator invalidation
// Before / evolution: These containers largely predate C++11; move-aware insertion and emplace
// were added in C++11.
// Rationale / advantages: Choose contiguous vector by default, deque for efficient end growth,
// list for stable node references, and adaptors for restricted interfaces. Vector reallocation
// invalidates references and iterators.
// Debugger exercise: Inspect capacities before and after reserve. Do not use any iterator saved
// before reallocation.
#if LAB_LANG >= 201103L
#include <vector>
#include <deque>
#include <list>
#include <stack>
#include <queue>
#include <algorithm>

void cpp11_sequence_containers() {
    std::vector<int> v{1,2};
    auto old_capacity=v.capacity();
    v.reserve(old_capacity+10);
    v.emplace_back(3);
    std::deque<int> d{2,3};
    d.push_front(1);
    std::list<int> l{3,1,2};
    l.sort();
    std::stack<int> s;
    s.push(7);
    std::queue<int> q;
    q.push(8);
    std::priority_queue<int> pq;
    pq.push(3);
    pq.push(9);
    lab::check(v.size()==3 && d.front()==1 && l.front()==1 && s.top()==7 && q.front()==8 && pq.top()==9,"sequences");
}
#else
void cpp11_sequence_containers() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
