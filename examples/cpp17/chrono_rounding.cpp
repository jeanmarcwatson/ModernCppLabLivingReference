#include "lab.hpp"

// Intent: chrono floor, ceil, round and absolute duration
// Before / evolution: C++11 duration_cast truncates toward zero and requires custom rounding
// policies.
// Rationale / advantages: Named rounding operations make intent explicit, especially for negative
// durations and ties. round uses ties-to-even.
// Debugger exercise: Inspect negative duration floor versus duration_cast; try 2500ms for a tie.
#if LAB_LANG >= 201703L
#include <chrono>

void cpp17_chrono_rounding() {
    using namespace std::chrono;
    milliseconds d(-1500);
    auto f=floor<seconds>(d),c=ceil<seconds>(d),r=round<seconds>(d);
    auto a=abs(d);
    lab::check(f.count()==-2 && c.count()==-1 && r.count()==-2 && a.count()==1500,"chrono rounding");
}
#else
void cpp17_chrono_rounding() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
