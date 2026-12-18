#include "lab.hpp"

// Intent: Polymorphic memory resources and monotonic allocation
// Before / evolution: Traditional allocators are part of container types and often require
// compile-time configuration.
// Rationale / advantages: pmr containers select a memory resource at runtime. A monotonic resource
// frees memory in bulk; the resource must outlive containers that use it.
// Debugger exercise: Inspect resource pointer and vector capacity. Do not release the arena before
// vector destruction.
#if LAB_LANG >= 201703L
#include <memory_resource>
#include <vector>
#include <array>
#include <cstddef>

void cpp17_pmr() {
    alignas(std::max_align_t) std::array<std::byte,1024> storage{};
    std::pmr::monotonic_buffer_resource arena(storage.data(),storage.size());
    std::pmr::vector<int> v(&arena);
    v.assign({1,2,3});
    lab::check(v.get_allocator().resource()==&arena && v[2]==3,"pmr");
}
#else
void cpp17_pmr() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
