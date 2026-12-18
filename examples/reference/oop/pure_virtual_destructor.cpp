#include "lab.hpp"

// Intent: Make a class abstract using a pure virtual destructor.
// History: Pure virtual destructor semantics predate C++11.
// Rationale: Base destruction still executes, even though the destructor is pure virtual.
// Pitfall: A pure virtual destructor must have a definition; omitting it can cause a link error.
// Debugger: Set breakpoints in both destructors and inspect order.
// Minimum lab mode: C++11.

#if LAB_LANG >= 201103L
#include <memory>
#include <type_traits>

namespace ref_oop_pure_virtual_destructor_detail {
    struct Base {
        std::string& log;
        explicit Base(std::string& s) : log(s) {}
        virtual ~Base() = 0;
    };
    Base::~Base() {
        log += 'B';
    }
    struct Derived : Base {
        explicit Derived(std::string& s) : Base(s) {}
        ~Derived() override { log += 'D'; }
    };
} // namespace ref_oop_pure_virtual_destructor_detail
void ref_oop_pure_virtual_destructor() {
    using namespace ref_oop_pure_virtual_destructor_detail;
    static_assert(std::is_abstract<Base>::value, "abstract base");
    std::string log;
    {
        std::unique_ptr<Base> obj(new Derived(log));
    }
    lab::check(log == "DB", "both destructors execute");
}
#else
void ref_oop_pure_virtual_destructor() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
