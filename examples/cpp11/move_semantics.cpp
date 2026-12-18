#include "lab.hpp"

// Intent: Rvalue references, move constructor and move assignment
// Before / evolution: Copying resource-owning objects formerly required deep copies or special
// transfer types.
// Rationale / advantages: Move operations transfer ownership, typically avoiding allocation.
// std::move only casts to an xvalue; the selected operation determines the result.
// Debugger exercise: Watch the unique_ptr inside a and b before and after the move. The custom
// class explicitly defines its moved-from invariant.
#if LAB_LANG >= 201103L
#include <memory>
#include <utility>

namespace {
struct Buffer { std::unique_ptr<int> data; explicit Buffer(int n):data(new int(n)){} Buffer(Buffer&&) noexcept=default; Buffer& operator=(Buffer&&) noexcept=default; };
}

void cpp11_move_semantics() {
    Buffer a(42);
    Buffer b(std::move(a));
    Buffer c(1);
    c=std::move(b);
    lab::check(!a.data && !b.data && *c.data==42,"ownership transfer");
}
#else
void cpp11_move_semantics() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
