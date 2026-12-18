#include "lab.hpp"

// Intent: std::construct_at, destroy_at and object lifetime
// Before / evolution: Placement new and explicit destruction managed lifetime manually; constexpr
// placement new was historically restricted.
// Rationale / advantages: construct_at expresses construction at a suitably aligned storage
// address and can participate in specified constexpr use cases. It does not allocate memory.
// Debugger exercise: Inspect storage before and after the object's lifetime; do not read an object
// outside its lifetime.
#if LAB_LANG >= 202002L && (defined(__cpp_lib_constexpr_dynamic_alloc))
#include <memory>
#include <cstddef>

void cpp20_construct_at() {
    alignas(int) std::byte bytes[sizeof(int)];
    int* ptr=std::construct_at(reinterpret_cast<int*>(bytes),42);
    int n=*ptr;
    std::destroy_at(ptr);
    lab::check(n==42,"object lifetime");
}
#else
void cpp20_construct_at() { lab::skip("Requires LAB_LANG >= 202002L && (defined(__cpp_lib_constexpr_dynamic_alloc))"); }
#endif
