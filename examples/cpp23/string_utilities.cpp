#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <string>
#include <cstddef>

// Intent: String contains and resize_and_overwrite
// Before: find/npos was verbose; writing into a resized string could initialize bytes that would
// immediately be overwritten.
// Rationale / advantages: contains communicates membership; resize_and_overwrite permits efficient
// direct filling while returning the actual length.
// Debugger exercise / caveat: Inspect buffer and returned length; callback must not exceed
// supplied capacity.
#if defined(__cpp_lib_string_contains) && defined(__cpp_lib_string_resize_and_overwrite)
void cpp23_string_utilities() {
    std::string text="sensor online";
    std::string buffer;
    buffer.resize_and_overwrite(8,[](char* p,std::size_t){p[0]='O';p[1]='K';return 2;});
    lab::check(text.contains("online") && buffer=="OK","string helpers");
}
#else
void cpp23_string_utilities() { lab::skip("Requires defined(__cpp_lib_string_contains) && defined(__cpp_lib_string_resize_and_overwrite)"); }
#endif

#else
void cpp23_string_utilities() { lab::skip("Select C++23 or later mode"); }
#endif
