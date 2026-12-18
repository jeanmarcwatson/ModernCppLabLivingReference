#include "lab.hpp"

// Intent: Random engines, distributions and deterministic testing
// Before / evolution: rand() combines global state with limited distribution facilities; modulo
// arithmetic can introduce bias.
// Rationale / advantages: Engines and distributions separate generation from sampling. A seeded
// engine reproduces its sequence; distribution mapping can vary across standard libraries.
// Debugger exercise: Inspect values and bounds; change the seed. mt19937 is not suitable for
// cryptography.
#if LAB_LANG >= 201103L
#include <random>

void cpp11_random() {
    std::mt19937 a(42),b(42);
    auto x=a(), y=b();
    std::uniform_int_distribution<int> dice(1,6);
    int roll=dice(a);
    lab::check(x==y && roll>=1 && roll<=6,"random");
}
#else
void cpp11_random() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
