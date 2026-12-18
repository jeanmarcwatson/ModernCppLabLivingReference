#include "lab.hpp"

// Intent: Static reflection: compile-time type metadata
// Before / evolution: C++11 traits only exposed predefined queries; general member/type
// introspection required macros or external tooling.
// Rationale / advantages: Reflection values allow compile-time examination and splicing of program
// entities. Metadata is compile-time only; draft implementations and flags vary.
// Debugger exercise: Inspect the compile-time result. Do not mistake reflection info for runtime
// RTTI. P2996R13 and subsequent fixes.
#if LAB_LANG >= 202100L && (defined(__cpp_impl_reflection) && defined(__cpp_lib_reflection))
#include <meta>
#include <string_view>

void cpp26_reflection() {
    constexpr auto reflected=^^int;
    static_assert(std::meta::is_type(reflected));
    using Reflected=[:reflected:];
    static_assert(sizeof(Reflected)==sizeof(int));
    lab::check(true,"reflection type round trip");
}
#else
void cpp26_reflection() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_impl_reflection) && defined(__cpp_lib_reflection))"); }
#endif
