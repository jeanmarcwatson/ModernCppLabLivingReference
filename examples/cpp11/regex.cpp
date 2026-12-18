#include "lab.hpp"

// Intent: Regular expressions and match results
// Before / evolution: String searching formerly required hand parsing or external regex libraries.
// Rationale / advantages: regex supports declarative pattern matching and capture groups. It can
// be costly and is not a suitable parser for every grammar.
// Debugger exercise: Inspect captured groups; change the input to an invalid code and inspect
// regex_match.
#if LAB_LANG >= 201103L
#include <regex>
#include <string>

void cpp11_regex() {
    std::string input="ABC-123"; std::regex pattern(R"(([A-Z]+)-(\d+))"); std::smatch m;
    bool ok=std::regex_match(input,m,pattern);
    lab::check(ok && m[1].str()=="ABC" && m[2].str()=="123","regex");
}
#else
void cpp11_regex() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
