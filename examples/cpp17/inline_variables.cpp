#include "lab.hpp"

// Intent: Inline variables, static constexpr members and nested namespaces
// Before / evolution: Header-defined global variables previously needed a separate definition or a
// workaround to avoid ODR violations.
// Rationale / advantages: Inline variables with external linkage can have identical definitions in multiple
// translation units and represent one entity. Nested namespaces reduce syntax noise.
// Debugger exercise: Inspect the value. The anonymous namespace gives internal linkage; this
// single-TU lab does not demonstrate shared identity across translation units.
#if LAB_LANG >= 201703L


namespace {
namespace demo::config {inline int value=42; struct Settings{static constexpr int limit=8;};}
}

void cpp17_inline_variables() {
    lab::check(demo::config::value==42 && demo::config::Settings::limit==8,"inline variables");
}
#else
void cpp17_inline_variables() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
