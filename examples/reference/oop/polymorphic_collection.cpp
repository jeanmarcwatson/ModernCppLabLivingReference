#include "lab.hpp"

// Intent: Store heterogeneous derived objects behind a shared interface.
// History: Older code often stored raw base pointers and separately managed their lifetime.
// Rationale: A vector of unique_ptr<Base> owns each object and preserves dynamic dispatch.
// Pitfall: Raw pointers here are observers only. Never copy or delete them as owners.
// Debugger: Inspect each pointer's dynamic type, then step into each implementation.
// Minimum lab mode: C++11.

#if LAB_LANG >= 201103L
#include <memory>
#include <vector>

namespace ref_oop_polymorphic_collection_detail {
    struct Operation {
        virtual ~Operation() = default;
        virtual int apply(int) const = 0;
    };
    struct Double : Operation {
        int apply(int n) const override { return 2 * n; }
    };
    struct Increment : Operation {
        int apply(int n) const override { return n + 1; }
    };
} // namespace ref_oop_polymorphic_collection_detail
void ref_oop_polymorphic_collection() {
    using namespace ref_oop_polymorphic_collection_detail;
    Double a;
    Increment b;
    std::vector<Operation*> observers{&a, &b};
    std::vector<std::unique_ptr<Operation>> owners;
    owners.push_back(std::unique_ptr<Operation>(new Double));
    owners.push_back(std::unique_ptr<Operation>(new Increment));
    int legacy = 0, modern = 0;
    for (auto* p : observers)
        legacy += p->apply(3);
    for (const auto& p : owners)
        modern += p->apply(3);
    lab::check(legacy == 10 && modern == legacy, "heterogeneous collection");
}
#else
void ref_oop_polymorphic_collection() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
