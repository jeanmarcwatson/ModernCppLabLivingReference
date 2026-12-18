#include "lab.hpp"

// Intent: Concept refinement, constrained templates and subsumption
// Before / evolution: C++17 detection and SFINAE express eligibility indirectly; C++20 named
// concepts participate in ordering.
// Rationale / advantages: Refining a named concept lets the more constrained overload win.
// Equivalent-looking independent expressions do not always subsume each other.
// Debugger exercise: Step into classify with int and unsigned. Compare 11/sfinae and
// 17/traits_detection.
#if LAB_LANG >= 202002L
#include <concepts>
#include <type_traits>

namespace {
template<std::integral T> int classify(T){return 1;}
template<std::signed_integral T> int classify(T){return 2;}
}

void cpp20_concepts_overloads() {
    int a=classify(7), b=classify(7u);
    lab::check(a==2 && b==1,"constraint ordering");
}
#else
void cpp20_concepts_overloads() { lab::skip("Requires LAB_LANG >= 202002L"); }
#endif
