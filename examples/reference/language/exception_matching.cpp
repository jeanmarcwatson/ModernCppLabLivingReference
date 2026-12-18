#include "lab.hpp"

// Intent: Exception matching, rethrow and RAII
// History / older approach: Typed catch and throw; predate C++11.
// Rationale / advantages: Catch by const reference to preserve dynamic type; throw; rethrows
// original.
// Pitfall / trade-off: Catch derived before base; throw e slices if e is a base value expression.
// Debugger exercise: Step through inner catch and outer catch.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

void ref_language_exception_matching() {
    try {
        try {
            throw std::out_of_range("x");
        } catch (const std::exception&) {
            throw;
        }
    } catch (const std::out_of_range& e) {
        lab::check(std::string(e.what()) == "x", "original exception");
        return;
    }
    lab::check(false, "not caught");
}
#else
void ref_language_exception_matching() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
