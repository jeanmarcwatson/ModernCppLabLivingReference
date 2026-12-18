#include "lab.hpp"

// Intent: Friend functions and access
// History / older approach: Friend functions predate modern C++.
// Rationale / advantages: Expose a narrowly scoped nonmember operation without making private
// representation public.
// Pitfall / trade-off: Friendship is not inherited, reciprocal or transitive.
// Debugger exercise: Step into equal; see that it is not a member function.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_friendship_detail {
    class Token {
        int n;

      public:
        explicit Token(int v) : n(v) {}
        friend bool equal(Token a, Token b) { return a.n == b.n; }
    };
} // namespace ref_oop_friendship_detail

void ref_oop_friendship() {
    using namespace ref_oop_friendship_detail;
    Token a(3), b(3), c(5);
    lab::check(equal(a, b) && !equal(a, c), "friend access");
}
#else
void ref_oop_friendship() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
