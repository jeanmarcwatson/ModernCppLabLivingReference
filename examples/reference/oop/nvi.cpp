#include "lab.hpp"

// Intent: Nonvirtual interface pattern
// History / older approach: Template-method designs predate modern C++.
// Rationale / advantages: A public nonvirtual function enforces invariants around a private
// virtual customization point.
// Pitfall / trade-off: A derived override can still violate its contract; validate outputs where
// necessary.
// Debugger exercise: Step through the public wrapper and private virtual call.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <limits>

namespace ref_oop_nvi_detail {
    class Service {
        virtual int impl(int) = 0;

      public:
        virtual ~Service() = default;
        int run(int n) {
            if (n < 0)
                throw std::invalid_argument("negative");
            return impl(n);
        }
    };
    class Implementation : public Service {
        int impl(int n) override {
            if (n > std::numeric_limits<int>::max() / 2)
                throw std::overflow_error("doubling overflow");
            return n * 2;
        }
    };
} // namespace ref_oop_nvi_detail

void ref_oop_nvi() {
    using namespace ref_oop_nvi_detail;
    Implementation x;
    lab::check(x.run(3) == 6, "customization");
    try {
        x.run(-1);
        lab::check(false, "expected rejection");
    } catch (const std::invalid_argument&) {
    }
    bool overflow = false;
    try { (void)x.run(std::numeric_limits<int>::max()); }
    catch (const std::overflow_error&) { overflow = true; }
    lab::check(overflow, "overflow rejected");
}
#else
void ref_oop_nvi() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
