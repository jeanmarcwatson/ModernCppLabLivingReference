#include "lab.hpp"

// Intent: Structured bindings with associative containers
// History / older approach: Before C++17 loop over pair and access first/second.
// Rationale / advantages: Names clarify key and mapped value; reference avoids copying map nodes.
// Pitfall / trade-off: Map keys are const; modifying them in place would break ordering.
// Debugger exercise: Watch values change and static key type.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L
#include <map>
#include <type_traits>

void ref_language_binding_map() {
    std::map<int, int> m{{1, 2}, {3, 4}};
    for (auto& [key, value] : m) {
        static_assert(std::is_const<typename std::remove_reference<decltype(key)>::type>::value,
                      "key const");
        value += key;
    }
    lab::check(m.at(1) == 3 && m.at(3) == 7, "map mutation");
}
#else
void ref_language_binding_map() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
