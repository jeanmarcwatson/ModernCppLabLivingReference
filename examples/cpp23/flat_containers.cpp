#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <string>

// Intent: flat_map and flat_set
// Before: Tree-based ordered maps allocate per node; sorted vectors require manual maintenance.
// Rationale / advantages: Flat containers use sorted sequence storage, often improving locality;
// insertion and erasure can be linear and invalidate references.
// Debugger exercise / caveat: Inspect sorted iteration order; avoid holding iterators across
// insertion.
#if defined(__cpp_lib_flat_map) && defined(__cpp_lib_flat_set)
void cpp23_flat_containers() {
    std::flat_map<int,std::string> map;
    map.emplace(3,"three");
    map.emplace(1,"one");
    std::flat_set<int> set{3,1,3};
    lab::check(map.begin()->first==1 && set.size()==2 && *set.begin()==1,"flat containers");
}
#else
void cpp23_flat_containers() { lab::skip("Requires defined(__cpp_lib_flat_map) && defined(__cpp_lib_flat_set)"); }
#endif

#else
void cpp23_flat_containers() { lab::skip("Select C++23 or later mode"); }
#endif
