#include "lab.hpp"

// Intent: Migration: result_of to invoke_result (removed in C++20)
// Before / evolution: result_of was deprecated in C++17 and removed in C++20; its function-type
// notation has awkward corner cases.
// Rationale / advantages: invoke_result models the INVOKE operation with separate callable and
// argument types. It aligns with invoke and is_invocable.
// Debugger exercise: Inspect Result and try a different argument type; compare 17/invoke_apply.
#if LAB_LANG >= 202002L
#include <functional>
#include <type_traits>

void cpp20_migrate_result_of() {
    auto f=[](int n){return n+0.5;};
    using Result=std::invoke_result_t<decltype(f),int>;
    static_assert(std::is_same_v<Result,double>);
    lab::check(std::invoke(f,2)==2.5,"invoke result");
}
#else
void cpp20_migrate_result_of() { lab::skip("Requires LAB_LANG >= 202002L"); }
#endif
