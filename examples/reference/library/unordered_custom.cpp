#include "lab.hpp"

// Intent: Unordered container custom hash and equality
// History / older approach: C++11 standardized unordered associative containers.
// Rationale / advantages: Hash maps give average constant-time lookup and support custom value
// types.
// Pitfall / trade-off: Equal keys must hash equally; worst-case lookup is linear and rehash
// invalidates iterators.
// Debugger exercise: Inspect bucket_count, load_factor and lookup.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <unordered_set>
#include <functional>

namespace ref_library_unordered_custom_detail {
    struct Key {
        int n;
        bool operator==(const Key& k) const { return n == k.n; }
    };
    struct Hash {
        std::size_t operator()(const Key& k) const { return std::hash<int>{}(k.n); }
    };
} // namespace ref_library_unordered_custom_detail

void ref_library_unordered_custom() {
    using namespace ref_library_unordered_custom_detail;
    std::unordered_set<Key, Hash> s;
    s.insert(Key{4});
    s.insert(Key{4});
    lab::check(s.size() == 1 && s.count(Key{4}) == 1, "hash/equality");
}
#else
void ref_library_unordered_custom() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
