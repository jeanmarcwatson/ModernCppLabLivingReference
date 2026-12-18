#include "lab.hpp"

// Intent: Map extraction and node transfer
// History / older approach: Before C++17 keys had to be removed and reinserted to change them.
// Rationale / advantages: Node handles allow modifying a detached key without reallocating its
// element.
// Pitfall / trade-off: Do not dereference an extracted iterator; check insert result if target key
// may exist.
// Debugger exercise: Inspect node key before and after reinsertion.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L && defined(__cpp_lib_node_extract) && __cpp_lib_node_extract >= 201606L
#include <map>
#include <utility>

void ref_library_map_node_handles() {
    std::map<int, int> m{{1, 7}};
    auto node = m.extract(1);
    node.key() = 2;
    auto result = m.insert(std::move(node));
    lab::check(result.inserted && m.at(2) == 7, "node handle");
}
#else
void ref_library_map_node_handles() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
