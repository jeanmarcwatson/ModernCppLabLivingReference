#include "lab.hpp"

// Intent: try_emplace, insert_or_assign, node handles and merge
// Before / evolution: operator[] default-constructed values and insert could construct/move a
// value before discovering a duplicate.
// Rationale / advantages: try_emplace does not move mapped arguments on duplicate insertion;
// insert_or_assign replaces existing values; node handles transfer nodes without copying values
// under compatible allocators.
// Debugger exercise: Inspect p after the duplicate and node after extract. Check allocator
// compatibility before transferring nodes.
#if LAB_LANG >= 201703L
#include <map>
#include <string>
#include <memory>

void cpp17_map_insertions() {
    std::map<int,std::unique_ptr<int>> m;
    m.try_emplace(1,std::make_unique<int>(7));
    auto p=std::make_unique<int>(9);
    auto duplicate=m.try_emplace(1,std::move(p));
    lab::check(!duplicate.second && p && *p==9,"duplicate");
    m.insert_or_assign(1,std::make_unique<int>(42));
    auto node=m.extract(1);
    node.key()=2;
    m.insert(std::move(node));
    std::map<int,std::unique_ptr<int>> other;
    other.merge(m);
    lab::check(m.empty() && *other.at(2)==42,"node operations");
}
#else
void cpp17_map_insertions() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
