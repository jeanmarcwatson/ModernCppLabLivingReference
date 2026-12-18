#include "lab.hpp"

// Intent: Custom forward iterator over a linked chain
// History / older approach: Custom iterator protocols predate C++11; iterator_traits standardizes
// associated types.
// Rationale / advantages: Expose a traversal abstraction so algorithms can operate without knowing
// storage.
// Pitfall / trade-off: Forward iterators require multipass semantics; nodes must outlive
// iterators.
// Debugger exercise: Step into operator++ and operator* as find traverses.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <iterator>
#include <algorithm>
#include <cstddef>

namespace ref_iterators_custom_iterator_detail {
    struct Node {
        int value;
        Node* next;
    };
    class Iter {
        Node* p_ = nullptr;

      public:
        using iterator_category = std::forward_iterator_tag;
        using value_type = int;
        using difference_type = std::ptrdiff_t;
        using pointer = int*;
        using reference = int&;
        Iter() = default;
        explicit Iter(Node* p) : p_(p) {}
        reference operator*() const { return p_->value; }
        pointer operator->() const { return &p_->value; }
        Iter& operator++() {
            p_ = p_->next;
            return *this;
        }
        Iter operator++(int) {
            Iter old = *this;
            ++*this;
            return old;
        }
        friend bool operator==(Iter a, Iter b) { return a.p_ == b.p_; }
        friend bool operator!=(Iter a, Iter b) { return !(a == b); }
    };
} // namespace ref_iterators_custom_iterator_detail

void ref_iterators_custom_iterator() {
    using namespace ref_iterators_custom_iterator_detail;
    Node b{2, nullptr}, a{1, &b};
    Iter first(&a), last;
    auto it = std::find(first, last, 2);
    lab::check(it != last && *it == 2 && std::distance(first, last) == 2, "custom iterator");
}
#else
void ref_iterators_custom_iterator() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
