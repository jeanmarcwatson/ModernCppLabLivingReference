#include "lab.hpp"

// Intent: Class invariants and access control
// History / older approach: C++98 classes already supported private members; C++11 adds in-class
// initializers.
// Rationale / advantages: Expose operations that preserve an invariant instead of exposing
// writable storage.
// Pitfall / trade-off: Validation must cover every mutation, including construction.
// Debugger exercise: Step into deposit; inspect balance before and after the rejected amount.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <limits>

namespace ref_oop_encapsulation_detail {
    class Account {
        int balance_ = 0;

      public:
        explicit Account(int n) { deposit(n); }
        void deposit(int n) {
            if (n < 0 || n > std::numeric_limits<int>::max() - balance_)
                throw std::invalid_argument("invalid deposit");
            balance_ += n;
        }
        int balance() const { return balance_; }
    };
} // namespace ref_oop_encapsulation_detail

void ref_oop_encapsulation() {
    using namespace ref_oop_encapsulation_detail;
    Account a(10);
    a.deposit(5);
    try {
        a.deposit(-2);
        lab::check(false, "expected rejection");
    } catch (const std::invalid_argument&) {
    }
    lab::check(a.balance() == 15, "invariant preserved");
}
#else
void ref_oop_encapsulation() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
