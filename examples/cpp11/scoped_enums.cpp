#include "lab.hpp"

// Intent: Scoped enums and explicit underlying types
// Before / evolution: Unscoped enums leak enumerators and implicitly convert to integer.
// Rationale / advantages: enum class avoids namespace collisions and accidental arithmetic.
// Underlying types allow controlled representation, not portable wire format by themselves.
// Debugger exercise: Inspect state and raw; try passing state directly to a function taking int.
#if LAB_LANG >= 201103L
#include <type_traits>
#include <cstdint>

void cpp11_scoped_enums() {
    enum class State : std::uint8_t { idle=1, ready=2 };
    State state=State::ready;
    auto raw=static_cast<std::underlying_type<State>::type>(state);
    static_assert(!std::is_convertible<State,int>::value,"scoped enum");
    lab::check(raw==2,"enum");
}
#else
void cpp11_scoped_enums() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
