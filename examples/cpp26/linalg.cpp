#include "lab.hpp"

// Intent: Linear algebra: vector dot product over mdspan
// Before / evolution: BLAS wrappers or hand loops were needed for standard multidimensional
// numeric views.
// Rationale / advantages: Standard linear algebra algorithms operate on mdspan-like views,
// separating storage from mathematical operations. Backend optimizations are implementation
// dependent.
// Debugger exercise: Inspect dot product and view extents; change one vector element.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_linalg) && defined(__cpp_lib_mdspan))
#include <linalg>
#include <mdspan>
#include <array>

void cpp26_linalg() {
    std::array<double,3> a{1,2,3},b{4,5,6};
    std::mdspan av(a.data(),3),bv(b.data(),3);
    auto result=std::linalg::dot(av,bv,0.0);
    lab::check(result==32.0,"dot product");
}
#else
void cpp26_linalg() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_linalg) && defined(__cpp_lib_mdspan))"); }
#endif
