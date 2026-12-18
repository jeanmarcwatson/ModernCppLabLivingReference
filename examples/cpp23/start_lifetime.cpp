#include "lab.hpp"

// Intent: Explicit start_lifetime_as for implicit-lifetime objects
// Before / evolution: Interpreting bytes as objects requires correct lifetime and alignment, not
// just a reinterpret_cast.
// Rationale / advantages: start_lifetime_as creates an implicit-lifetime object in suitably
// aligned storage without changing representation. This is specialized low-level code, not general
// deserialization.
// Debugger exercise: Inspect bytes and value, populated from a known valid int representation.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_start_lifetime_as))
#include <memory>
#include <cstddef>
#include <cstring>
#include <type_traits>

void cpp23_start_lifetime() {
    alignas(int) std::byte storage[sizeof(int)];
    int original=42;
    std::memcpy(storage,&original,sizeof(original));
    auto ptr=std::start_lifetime_as<int>(storage);
    lab::check(*ptr==42,"explicit lifetime");
}
#else
void cpp23_start_lifetime() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_start_lifetime_as))"); }
#endif
