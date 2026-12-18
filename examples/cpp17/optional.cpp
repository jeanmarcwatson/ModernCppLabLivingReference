#include "lab.hpp"

// Intent: std::optional and explicit absence
// Before / evolution: Sentinel values, nullable pointers and output parameters obscured absence.
// Rationale / advantages: optional stores a value or no value without a separate allocation
// requirement. value() throws if empty; use a check, value_or or C++23 monadic operations.
// Debugger exercise: Inspect engaged and disengaged values; do not dereference an empty optional.
#if LAB_LANG >= 201703L
#include <optional>
#include <string>

void cpp17_optional() {
    std::optional<int> a=42,b=std::nullopt;
    int fallback=b.value_or(7);
    lab::check(a && *a==42 && !b && fallback==7,"optional");
}
#else
void cpp17_optional() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
