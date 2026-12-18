#include "lab.hpp"

// Intent: Closed-set polymorphism with variant and visit
// History / older approach: A virtual base or tagged union was common before C++17.
// Rationale / advantages: variant owns one of a fixed set of concrete values; visit dispatches
// without a virtual base.
// Pitfall / trade-off: Adding a new alternative can require updating visitors; variant size
// includes its largest alternative plus bookkeeping.
// Debugger exercise: Inspect active index and step into generic visitor.
// Minimum lab mode: C++17 (not necessarily when the feature originated).

#if LAB_LANG >= 201703L && defined(__cpp_lib_variant) && __cpp_lib_variant >= 201606L
#include <variant>

namespace ref_oop_variant_polymorphism_detail {
    struct Circle {
        int r;
        int area() const { return 3 * r * r; }
    };
    struct Square {
        int side;
        int area() const { return side * side; }
    };
} // namespace ref_oop_variant_polymorphism_detail

void ref_oop_variant_polymorphism() {
    using namespace ref_oop_variant_polymorphism_detail;
    std::variant<Circle, Square> shape = Circle{2};
    auto area = [](const auto& x) { return x.area(); };
    lab::check(std::visit(area, shape) == 12, "circle approximation");
    shape = Square{3};
    lab::check(std::visit(area, shape) == 9, "square");
}
#else
void ref_oop_variant_polymorphism() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
