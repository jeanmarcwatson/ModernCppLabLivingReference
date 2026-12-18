#include "lab.hpp"

// Intent: Strong exception guarantee via commit
// History / older approach: Copy-and-swap is an older idiom; RAII containers simplify it.
// Rationale / advantages: Do work on a temporary, commit only after success.
// Pitfall / trade-off: Not every operation can provide the strong guarantee cheaply; destructors
// should not throw.
// Debugger exercise: Inspect original vector when exception is caught.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <vector>

namespace ref_language_exception_guarantee_detail {
    void update(std::vector<int>& v, bool fail) {
        auto tmp = v;
        tmp.push_back(2);
        if (fail)
            throw std::runtime_error("abort");
        v.swap(tmp);
    }
} // namespace ref_language_exception_guarantee_detail

void ref_language_exception_guarantee() {
    using namespace ref_language_exception_guarantee_detail;
    std::vector<int> v{1};
    try {
        update(v, true);
    } catch (const std::runtime_error&) {
    }
    lab::check(v.size() == 1, "rollback");
    update(v, false);
    lab::check(v.size() == 2, "commit");
}
#else
void ref_language_exception_guarantee() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
