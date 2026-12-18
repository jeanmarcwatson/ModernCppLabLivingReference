#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <array>
#include <cstddef>

// Intent: std::mdspan: multidimensional non-owning mapping
// Before: Pointer arithmetic or matrix-specific libraries managed shape and stride.
// Rationale / advantages: mdspan separates extents, layout and accessor from storage. It does not
// allocate or own the data.
// Debugger exercise / caveat: Inspect mapping and extents; change layout_right to layout_left and
// compare offsets.
#if defined(__cpp_lib_mdspan) && __cpp_lib_mdspan >= 202207L
void cpp23_mdspan() {
    std::array<int,6> backing{};
    std::mdspan<int,std::extents<std::size_t,2,3>> m(backing.data());
    m[1,2]=42;
    lab::check((m.extent(0)==2 && m.extent(1)==3 && backing[5]==42),"mdspan mapping");
}
#else
void cpp23_mdspan() { lab::skip("Requires defined(__cpp_lib_mdspan) && __cpp_lib_mdspan >= 202207L"); }
#endif

#else
void cpp23_mdspan() { lab::skip("Select C++23 or later mode"); }
#endif
