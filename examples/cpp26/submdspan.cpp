#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <array>
#include <cstddef>

// Intent: std::submdspan: slicing a multidimensional view
// Before: mdspan users needed custom offset and stride calculations for subviews.
// Rationale / advantages: Standard slicing preserves the mapping and avoids copying. Ownership
// stays with the original storage.
// Debugger exercise / caveat: Inspect the row and backing array after modification.
#if defined(__cpp_lib_submdspan) && defined(__cpp_lib_mdspan)
void cpp26_submdspan() {
    std::array<int,6> data{1,2,3,4,5,6};
    std::mdspan<int,std::extents<std::size_t,2,3>> m(data.data());
    auto row=std::submdspan(m,1,std::full_extent);
    row[0]=42;
    lab::check(row.extent(0)==3 && data[3]==42,"submdspan");
}
#else
void cpp26_submdspan() { lab::skip("Requires defined(__cpp_lib_submdspan) && defined(__cpp_lib_mdspan)"); }
#endif

#else
void cpp26_submdspan() { lab::skip("Select C++23 or later mode"); }
#endif
