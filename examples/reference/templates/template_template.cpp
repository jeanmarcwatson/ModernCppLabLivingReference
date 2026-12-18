#include "lab.hpp"

// Intent: Template template parameters
// History / older approach: Template template parameters predate C++11.
// Rationale / advantages: Accept a container family separately from its element type.
// Pitfall / trade-off: Template parameter matching has evolved; use compatible signatures.
// Debugger exercise: Inspect actual container type.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <vector>
#include <memory>

namespace ref_templates_template_template_detail {
    template <template <class, class> class Container, class T> struct Bag {
        Container<T, std::allocator<T>> items;
    };
} // namespace ref_templates_template_template_detail

void ref_templates_template_template() {
    using namespace ref_templates_template_template_detail;
    Bag<std::vector, int> b;
    b.items.push_back(4);
    lab::check(b.items[0] == 4, "generic family");
}
#else
void ref_templates_template_template() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
