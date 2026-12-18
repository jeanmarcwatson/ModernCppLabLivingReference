#include "lab.hpp"

// Intent: Raw strings, Unicode literals and user-defined literals
// Before / evolution: Escaped strings made paths and regular expressions difficult to read; domain
// units were often macros.
// Rationale / advantages: Raw literals preserve backslashes; u8/u/U literals express encodings.
// User-defined literals give readable unit construction. C++20 changes u8 element type to char8_t.
// Debugger exercise: Inspect the literal types and the computed distance. Compare 20/char8 for the
// UTF-8 type change.
#if LAB_LANG >= 201103L
#include <string>
#include <cstddef>

namespace {
constexpr unsigned long long operator"" _km(unsigned long long n){return n*1000;}
}

void cpp11_strings_literals() {
    auto path=R"(C:\Development\Project)"; auto units=3_km;
    std::u16string text=u"hello";
    std::u32string symbol=U"A";
    lab::check(std::string(path).find('\\')!=std::string::npos && units==3000 && text.size()==5 && symbol[0]==U'A',"literals");
}
#else
void cpp11_strings_literals() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
