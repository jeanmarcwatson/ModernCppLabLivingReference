#include "lab.hpp"

// Intent: RAII scope cleanup
// History / older approach: Before C++11 cleanup often used manual calls and catch blocks; lambdas
// make local guards practical.
// Rationale / advantages: A destructor runs on normal and exceptional exit.
// Pitfall / trade-off: Do not throw from cleanup; this noncopyable teaching guard is not a full
// scope_exit implementation.
// Debugger exercise: Step into destructor after throw.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_ownership_scope_guard_detail {
    struct Guard {
        bool& flag;
        explicit Guard(bool& f) : flag(f) {}
        Guard(const Guard&) = delete;
        Guard& operator=(const Guard&) = delete;
        ~Guard() { flag = true; }
    };
} // namespace ref_ownership_scope_guard_detail

void ref_ownership_scope_guard() {
    using namespace ref_ownership_scope_guard_detail;
    bool cleaned = false;
    try {
        Guard g(cleaned);
        throw std::runtime_error("test");
    } catch (const std::runtime_error&) {
    }
    lab::check(cleaned, "cleanup on unwind");
}
#else
void ref_ownership_scope_guard() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
