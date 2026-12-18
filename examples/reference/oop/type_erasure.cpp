#include "lab.hpp"

// Intent: Callable type erasure with std::function
// History / older approach: Function pointers only represented ordinary functions; virtual wrapper
// classes could erase object types.
// Rationale / advantages: C++11 std::function gives a common copyable owning callable interface.
// Pitfall / trade-off: May allocate and adds indirect dispatch; requires copyable target and may
// be empty.
// Debugger exercise: Inspect both captured closure and plain function stored in vector.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <functional>
#include <vector>

namespace ref_oop_type_erasure_detail {
    int square(int n) {
        return n * n;
    }
} // namespace ref_oop_type_erasure_detail

void ref_oop_type_erasure() {
    using namespace ref_oop_type_erasure_detail;
    int factor = 3;
    std::vector<std::function<int(int)>> operations;
    operations.push_back(square);
    operations.push_back([factor](int n) { return factor * n; });
    lab::check(operations[0](4) == 16 && operations[1](4) == 12, "erased callables");
}
#else
void ref_oop_type_erasure() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
