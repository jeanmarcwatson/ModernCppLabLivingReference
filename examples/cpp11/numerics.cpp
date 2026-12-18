#include "lab.hpp"

// Intent: Numerics: complex, valarray, iota, accumulate and math
// Before / evolution: Complex and valarray predate C++11; iota and additional math overloads were
// standardized in C++11.
// Rationale / advantages: Numeric facilities express common operations directly. accumulate
// performs ordered accumulation; later reduce permits reordering.
// Debugger exercise: Inspect the generated values and magnitude. Floating-point comparisons use a
// tolerance.
#if LAB_LANG >= 201103L
#include <complex>
#include <valarray>
#include <numeric>
#include <array>
#include <cmath>

void cpp11_numerics() {
    std::array<int,4> a{};
    std::iota(a.begin(),a.end(),1);
    std::complex<double> z(3,4);
    std::valarray<int> v{1,2,3};
    v*=2;
    lab::check(std::accumulate(a.begin(),a.end(),0)==10 && std::abs(std::abs(z)-5.0)<1e-12 && v.sum()==12,"numerics");
}
#else
void cpp11_numerics() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
