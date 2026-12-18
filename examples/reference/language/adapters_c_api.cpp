#include "lab.hpp"

// Intent: C callback versus lambda
// History / older approach: C-style callbacks usually pass a function pointer and void* context.
// Rationale / advantages: A captureless lambda converts to a function pointer; context carries
// per-instance state.
// Pitfall / trade-off: Capturing lambdas cannot convert to ordinary function pointers.
// Debugger exercise: Inspect context pointer and callback.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_language_adapters_c_api_detail {
    int call(int (*f)(void*, int), void* ctx) {
        return f(ctx, 4);
    }
} // namespace ref_language_adapters_c_api_detail

void ref_language_adapters_c_api() {
    using namespace ref_language_adapters_c_api_detail;
    int factor = 3;
    auto callback = [](void* ctx, int n) { return *static_cast<int*>(ctx) * n; };
    lab::check(call(callback, &factor) == 12, "callback");
}
#else
void ref_language_adapters_c_api() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
