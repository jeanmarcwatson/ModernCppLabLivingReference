#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <array>
#include <cstddef>

// Intent: Multidimensional subscript operator
// Before: Matrix classes often provided operator() or a proxy for a[i][j].
// Rationale / advantages: Multiple arguments in operator[] directly express indexing. Bounds
// checking still belongs to the implementation.
// Debugger exercise / caveat: Step into operator[]; inspect the row-major offset.
#if defined(__cpp_multidimensional_subscript) && __cpp_multidimensional_subscript >= 202110L
namespace {
struct Matrix {
    std::array<int,6> data{};
    int& operator[](std::size_t r,std::size_t c){
        if(r>=2 || c>=3) throw std::out_of_range("matrix coordinate");
        return data[r*3+c];
    }
};
}

void cpp23_multidimensional_subscript() {
    Matrix m{};
    m[1,2]=42;
    lab::check((m[1,2]==42),"multi-index access");
    bool rejected=false;
    try { (void)m[0,3]; } catch(const std::out_of_range&) { rejected=true; }
    lab::check(rejected,"invalid column rejected");
}
#else
void cpp23_multidimensional_subscript() { lab::skip("Requires defined(__cpp_multidimensional_subscript) && __cpp_multidimensional_subscript >= 202110L"); }
#endif

#else
void cpp23_multidimensional_subscript() { lab::skip("Select C++23 or later mode"); }
#endif
