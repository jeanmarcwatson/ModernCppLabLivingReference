#include "lab.hpp"

// Intent: Polymorphic destruction
// History / older approach: Virtual destructors were required for ordinary deletion through a
// polymorphic base long before C++11.
// Rationale / advantages: A unique_ptr<Base> can own a Derived safely when Base has a virtual
// destructor.
// Pitfall / trade-off: Smart pointers do not fix a nonvirtual destructor for default deletion
// through Base*.
// Debugger exercise: Step into both destructors and inspect the log order.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <memory>

namespace ref_oop_virtual_destructor_detail {
    struct Base {
        std::string& log;
        explicit Base(std::string& s) : log(s) {}
        virtual ~Base() { log += 'B'; }
    };
    struct Derived : Base {
        using Base::Base;
        ~Derived() override { log += 'D'; }
    };
} // namespace ref_oop_virtual_destructor_detail

void ref_oop_virtual_destructor() {
    using namespace ref_oop_virtual_destructor_detail;
    std::string log;
    {
        std::unique_ptr<Base> p(new Derived(log));
    }
    lab::check(log == "DB", "derived then base destruction");
}
#else
void ref_oop_virtual_destructor() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
