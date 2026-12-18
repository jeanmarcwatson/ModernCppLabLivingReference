#include "lab.hpp"

// Intent: nodiscard, maybe_unused and fallthrough attributes
// Before / evolution: C++14 standardized deprecated; remaining intent often relied on comments or
// vendor annotations.
// Rationale / advantages: Attributes communicate ignored-result, intentionally unused and
// deliberate fallthrough semantics to diagnostics. They do not enforce business correctness.
// Debugger exercise: Uncomment the ignored result call to see a warning; step through both switch
// cases.
#if LAB_LANG >= 201703L


namespace {
[[nodiscard]] int result(){return 42;}
}

void cpp17_attributes() {
    [[maybe_unused]] int debug_only=1;
    int total=0;
    switch(1){case 1:total+=1; [[fallthrough]]; case 2:total+=2; break;}
    lab::check(result()==42 && total==3,"attributes");
    // result(); // intentionally ignored result
}
#else
void cpp17_attributes() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
