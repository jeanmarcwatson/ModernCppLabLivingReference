#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <cstddef>
#include <type_traits>

// Intent: Size type literal suffixes z and uz
// Before: An index initialized with auto i=0 became int, even when compared with size_t.
// Rationale / advantages: The uz suffix produces size_t and z its signed counterpart. This is not
// a general guarantee against overflow.
// Debugger exercise / caveat: Inspect deduced types in the debugger.
#if defined(__cpp_size_t_suffix) && __cpp_size_t_suffix >= 202011L
void cpp23_size_literals() {
    auto index=0uz;
    auto signed_index=0z;
    static_assert(std::is_same_v<decltype(index),std::size_t>);
    static_assert(std::is_signed_v<decltype(signed_index)>);
    lab::check(index==0 && signed_index==0,"size suffixes");
}
#else
void cpp23_size_literals() { lab::skip("Requires defined(__cpp_size_t_suffix) && __cpp_size_t_suffix >= 202011L"); }
#endif

#else
void cpp23_size_literals() { lab::skip("Select C++23 or later mode"); }
#endif
