#include "lab.hpp"

// Intent: Abstract interfaces and pure virtual methods
// History / older approach: C++98 provided pure virtual functions; C++11 adds explicit override
// and defaulted destruction.
// Rationale / advantages: Clients depend on a small behavioral contract rather than a concrete
// type.
// Pitfall / trade-off: A pure virtual destructor still requires a definition; do not call pure
// virtuals in construction.
// Debugger exercise: Step from process into mock and examine the call count.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_abstract_interface_detail {
    struct Sink {
        virtual ~Sink() = default;
        virtual void write(int) = 0;
    };
    struct Mock : Sink {
        int calls = 0;
        void write(int) override { ++calls; }
    };
    void process(Sink& s) {
        s.write(42);
    }
} // namespace ref_oop_abstract_interface_detail

void ref_oop_abstract_interface() {
    using namespace ref_oop_abstract_interface_detail;
    Mock m;
    process(m);
    process(m);
    lab::check(m.calls == 2, "test double implements interface");
}
#else
void ref_oop_abstract_interface() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
