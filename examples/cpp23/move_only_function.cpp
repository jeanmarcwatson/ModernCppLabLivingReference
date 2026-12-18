#include "lab.hpp"
#if LAB_LANG >= 202100L
#include <functional>
#include <memory>
#include <utility>

// Intent: std::move_only_function
// Before: std::function requires copyable targets, so unique_ptr captures needed indirection or
// custom wrappers.
// Rationale / advantages: Move-only type erasure allows ownership-transferring callbacks and
// supports cv/ref/noexcept signatures. Calling an empty wrapper is not safe.
// Debugger exercise / caveat: Inspect unique_ptr capture before and after moving wrapper.
#if defined(__cpp_lib_move_only_function)
void cpp23_move_only_function() {
    auto p=std::make_unique<int>(42);
    std::move_only_function<int()> fn=[owned=std::move(p)]{return *owned;};
    auto moved=std::move(fn);
    lab::check(!p && moved && moved()==42,"move-only callback");
}
#else
void cpp23_move_only_function() { lab::skip("Requires defined(__cpp_lib_move_only_function)"); }
#endif

#else
void cpp23_move_only_function() { lab::skip("Select C++23 or later mode"); }
#endif
