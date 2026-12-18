#include "lab.hpp"

// Intent: Strings, numeric conversions, streams, formatting and state
// Before / evolution: Streams predate C++11; stoi/stod/to_string were standardized in C++11.
// Rationale / advantages: String conversions simplify numeric parsing but may allocate, throw or
// accept prefixes. Stream formatting is stateful; C++17 charconv and C++20 format offer
// alternatives.
// Debugger exercise: Inspect consumed and stream state; change input to invalid text and observe
// exceptions.
#if LAB_LANG >= 201103L
#include <string>
#include <sstream>
#include <iomanip>
#include <locale>

void cpp11_string_streams() {
    std::size_t consumed=0;
    int n=std::stoi("42ms",&consumed);
    std::ostringstream out;
    out.imbue(std::locale::classic());
    out<<std::fixed<<std::setprecision(2)<<3.5;
    std::istringstream in("7 8");
    in.imbue(std::locale::classic());
    int a=0,b=0;
    in>>a>>b;
    lab::check(n==42 && consumed==2 && out.str()=="3.50" && a+b==15,"strings and streams");
}
#else
void cpp11_string_streams() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
