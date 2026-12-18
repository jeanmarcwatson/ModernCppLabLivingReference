// C++20 named module: declarations are imported from a compiled interface,
// not textually pasted into each translation unit by the preprocessor.
// Before: a .h declaration plus .cpp implementation, include guards and macro exposure.
// Benefit: explicit exported API, less accidental visibility and potentially less repeated parsing.
// Trade-off: dependency scanning and compiler-specific BMI/IFC build artifacts.
export module telemetry;
// Not exported: module implementation detail.
int clamp_percent(int n){return n<0?0:n>100?100:n;}
export int normalize(int value){return clamp_percent(value);}
export struct Sample {int id;int percent;};
