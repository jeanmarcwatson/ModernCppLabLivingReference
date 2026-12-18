#include "lab.hpp"

// Intent: Runtime strategy: virtual interface versus callable
// History / older approach: Classic strategy used a virtual base; C++11 lambdas and std::function
// can simplify one-operation policies.
// Rationale / advantages: Use a callable when one operation is sufficient; use an interface for
// multiple related operations or identity.
// Pitfall / trade-off: std::function owns a copy of the callable, may allocate and may be empty.
// Debugger exercise: Compare both ways to choose a policy at runtime.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <functional>

namespace ref_oop_strategy_detail {
    struct Strategy {
        virtual ~Strategy() = default;
        virtual int apply(int) const = 0;
    };
    struct Double : Strategy {
        int apply(int n) const override { return n * 2; }
    };
    int run(const Strategy& s, int n) {
        return s.apply(n);
    }
} // namespace ref_oop_strategy_detail

void ref_oop_strategy() {
    using namespace ref_oop_strategy_detail;
    Double strategy;
    int old = run(strategy, 4);
    std::function<int(int)> modern = [](int n) { return n * 2; };
    lab::check(old == modern(4), "same strategy");
}
#else
void ref_oop_strategy() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
