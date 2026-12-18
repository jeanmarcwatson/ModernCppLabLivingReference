#include "lab.hpp"

// Intent: Constrained generic polymorphism
// History / older approach: C++11 templates used substitution failures or documentation to express
// requirements.
// Rationale / advantages: A C++20 concept expresses required operations and lets unrelated classes
// satisfy the same interface.
// Pitfall / trade-off: This is compile-time polymorphism, not an open runtime heterogeneous
// container.
// Debugger exercise: Inspect instantiated function for both types; remove a required member to see
// diagnostic.
// Minimum lab mode: C++20 (not necessarily when the feature originated).

#if LAB_LANG >= 202002L && defined(__cpp_concepts) && __cpp_concepts >= 201907L
#include <concepts>

namespace ref_oop_concept_polymorphism_detail {
    struct Circle {
        int r;
        int area() const { return 3 * r * r; }
    };
    struct Square {
        int side;
        int area() const { return side * side; }
    };
    template <class T>
    concept Shape = requires(const T& t) {
        { t.area() } -> std::same_as<int>;
    };
    int area(const Shape auto& shape) {
        return shape.area();
    }
} // namespace ref_oop_concept_polymorphism_detail

void ref_oop_concept_polymorphism() {
    using namespace ref_oop_concept_polymorphism_detail;
    lab::check(area(Circle{2}) == 12 && area(Square{3}) == 9, "constrained calls");
}
#else
void ref_oop_concept_polymorphism() {
    lab::skip("Requires C++20 and relevant compiler/library support");
}
#endif
