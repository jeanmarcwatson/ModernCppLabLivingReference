#include "lab.hpp"

// Intent: C++26 portable data-parallel arithmetic using std::simd::vec.
// Before / evolution: Hand-written scalar loops, compiler auto-vectorization or platform
// intrinsics. C++26 exposes a portable abstraction for operating on multiple lanes.
// Rationale / advantages: Expresses independent lane operations and reductions directly.
// The implementation chooses supported vector representations; no specific hardware speedup
// is guaranteed. This is data parallelism, not a way to create threads.
// Debugger exercise: Inspect each lane of product, then compare the reduction to a scalar loop.
#if LAB_LANG >= 202100L && defined(__cpp_lib_simd) && __cpp_lib_simd >= 202411L
#include <simd>
void cpp26_simd() {
    std::simd::vec<int,4> left(2);
    std::simd::vec<int,4> right(3);
    auto product = left * right;
    auto total = std::simd::reduce(product);
    lab::check(product[0] == 6 && total == 24, "SIMD arithmetic");
}
#else
void cpp26_simd() { lab::skip("Requires C++26 std::simd::vec support"); }
#endif
