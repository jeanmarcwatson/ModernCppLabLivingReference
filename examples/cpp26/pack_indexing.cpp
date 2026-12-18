#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <cstddef>

// Intent: Pack indexing: Ts...[I] and values...[I]
// Before: Selecting one pack element required recursion, tuple conversion or compiler intrinsics.
// Rationale / advantages: Direct indexing expresses compile-time selection without constructing a
// tuple. Index must be in bounds and constant.
// Debugger exercise / caveat: Inspect picked; try changing the index or argument types.
#if defined(__cpp_pack_indexing) && __cpp_pack_indexing >= 202311L
namespace {
template<std::size_t I,class... Ts> auto select(Ts... values){return values...[I];}
}

void cpp26_pack_indexing() {
    auto picked=select<1>(10,42,70);
    lab::check(picked==42,"pack index");
}
#else
void cpp26_pack_indexing() { lab::skip("Requires defined(__cpp_pack_indexing) && __cpp_pack_indexing >= 202311L"); }
#endif

#else
void cpp26_pack_indexing() { lab::skip("Select C++23 or later mode"); }
#endif
