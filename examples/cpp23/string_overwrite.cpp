#include "lab.hpp"

// Intent: String resize_and_overwrite for direct buffer generation
// Before / evolution: Writing a string buffer often required resizing (and initializing) before
// filling then resizing again.
// Rationale / advantages: The callback writes up to the supplied count and returns the actual new
// size. Do not throw from the callback or return a count larger than supplied.
// Debugger exercise: Inspect buffer length and the final string; use a different valid return
// length.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_string_resize_and_overwrite))
#include <string>
#include <algorithm>

void cpp23_string_overwrite() {
    std::string s;
    s.resize_and_overwrite(8,[](char* p,std::size_t n) noexcept {if(n<3)return std::size_t{0}; p[0]='a';p[1]='b';p[2]='c';return std::size_t{3};});
    lab::check(s=="abc","overwrite buffer");
}
#else
void cpp23_string_overwrite() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_string_resize_and_overwrite))"); }
#endif
