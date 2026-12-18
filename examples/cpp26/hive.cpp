#include "lab.hpp"

// Intent: std::hive: stable element addresses in block storage
// Before / evolution: vector reallocation invalidates addresses; list trades locality for
// separately allocated nodes.
// Rationale / advantages: hive uses block-based storage with stable references/iterators for
// surviving elements across insertion and erasure subject to its rules. It is not a random-access
// sequence.
// Debugger exercise: Inspect the stored element address after inserting and erasing a different
// element.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_hive))
#include <hive>

void cpp26_hive() {
    std::hive<int> h;
    auto first=h.insert(42);
    int* address=&*first;
    auto second=h.insert(7);
    h.erase(second);
    lab::check(h.size()==1 && &*first==address && *first==42,"hive stability");
}
#else
void cpp26_hive() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_hive))"); }
#endif
