#include "lab.hpp"

// Intent: Binary literals, digit separators and standard library literals
// Before / evolution: Hex or decimal represented masks; large constants lacked separators;
// duration construction was verbose.
// Rationale / advantages: Binary notation clarifies masks, apostrophes group digits, and standard
// literal suffixes express domain types without verbose constructors.
// Debugger exercise: Inspect mask, duration, string and imaginary component.
#if LAB_LANG >= 201402L
#include <chrono>
#include <string>
#include <complex>

void cpp14_literals() {
    using namespace std::chrono_literals;
    using namespace std::string_literals;
    using namespace std::complex_literals;
    auto mask=0b10'10'0001;
    auto million=1'000'000;
    auto wait=250ms;
    auto str="abc"s;
    auto z=2.0i;
    lab::check(mask==161 && million==1000000 && wait.count()==250 && str.size()==3 && z.imag()==2,"literals");
}
#else
void cpp14_literals() { lab::skip("Requires LAB_LANG >= 201402L"); }
#endif
