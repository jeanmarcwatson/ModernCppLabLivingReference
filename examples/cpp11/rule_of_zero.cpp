#include "lab.hpp"

// Intent: RAII, rule of zero and exception-safe ownership
// Before / evolution: Manual new/delete and custom copy/destruct logic are error-prone during
// exceptions.
// Rationale / advantages: Compose owning members that already implement lifetime management.
// Prefer rule of zero; write special members only when ownership semantics require them.
// Debugger exercise: Step through the thrown exception and catch; observe automatic destruction in
// the destructor breakpoint.
#if LAB_LANG >= 201103L
#include <memory>
#include <vector>
#include <stdexcept>

namespace {
struct Tracked {int& n; explicit Tracked(int& v):n(v){} ~Tracked(){++n;} };
struct Owner {std::unique_ptr<Tracked> p; explicit Owner(int& n):p(new Tracked(n)){} };
}

void cpp11_rule_of_zero() {
    int destroyed=0;
    try { Owner owner(destroyed); throw std::runtime_error("demonstration"); }
    catch(const std::runtime_error&) {}
    lab::check(destroyed==1,"RAII cleanup");
}
#else
void cpp11_rule_of_zero() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
