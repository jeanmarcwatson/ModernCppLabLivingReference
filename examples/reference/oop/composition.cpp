#include "lab.hpp"

// Intent: Composition and dependency injection
// History / older approach: Composition and dependency injection predate C++11.
// Rationale / advantages: Depend on a collaborator interface and substitute a fake in tests; no
// inheritance needed for the consumer.
// Pitfall / trade-off: A reference member is non-owning and requires the collaborator to outlive
// the consumer.
// Debugger exercise: Step into Controller::run and then FakeClock.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_composition_detail {
    struct Clock {
        virtual ~Clock() = default;
        virtual int now() const = 0;
    };
    struct FakeClock : Clock {
        int now() const override { return 7; }
    };
    class Controller {
        const Clock& clock_;

      public:
        explicit Controller(const Clock& c) : clock_(c) {}
        int run() const { return clock_.now() + 1; }
    };
} // namespace ref_oop_composition_detail

void ref_oop_composition() {
    using namespace ref_oop_composition_detail;
    FakeClock clock;
    Controller c(clock);
    lab::check(c.run() == 8, "injected collaborator");
}
#else
void ref_oop_composition() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
