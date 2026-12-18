#include "lab.hpp"

// Intent: std::chrono clocks, durations and std::ratio
// Before / evolution: Hand-coded unit conversions and platform clocks easily confused milliseconds
// with seconds.
// Rationale / advantages: Duration periods are part of types; duration_cast makes truncation
// explicit. steady_clock measures elapsed time and is monotonic, unlike wall clocks.
// Debugger exercise: Inspect ticks and whole seconds. Change the milliseconds to 1999 and observe
// truncation.
#if LAB_LANG >= 201103L
#include <chrono>
#include <ratio>

void cpp11_chrono_ratio() {
    std::chrono::milliseconds ms(1500);
    auto secs=std::chrono::duration_cast<std::chrono::seconds>(ms);
    using Half=std::chrono::duration<int,std::ratio<1,2>>;
    Half ticks(3);
    auto start=std::chrono::steady_clock::now();
    auto end=std::chrono::steady_clock::now();
    lab::check(secs.count()==1 && std::chrono::duration_cast<std::chrono::milliseconds>(ticks).count()==1500 && end>=start,"chrono");
}
#else
void cpp11_chrono_ratio() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
