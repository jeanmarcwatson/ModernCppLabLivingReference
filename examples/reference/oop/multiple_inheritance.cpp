#include "lab.hpp"

// Intent: Multiple inheritance and interface composition
// History / older approach: Multiple inheritance existed before C++11.
// Rationale / advantages: One implementation can implement distinct interfaces without duplicating
// domain state.
// Pitfall / trade-off: Base subobject addresses may differ; avoid assumptions about layout or
// pointer offsets.
// Debugger exercise: Inspect both interface pointers and dynamic_cast cross-cast.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L

namespace ref_oop_multiple_inheritance_detail {
    struct Reader {
        virtual ~Reader() = default;
        virtual int read() const = 0;
    };
    struct Writer {
        virtual ~Writer() = default;
        virtual void write(int) = 0;
    };
    struct Device : Reader, Writer {
        int n = 0;
        int read() const override { return n; }
        void write(int x) override { n = x; }
    };
} // namespace ref_oop_multiple_inheritance_detail

void ref_oop_multiple_inheritance() {
    using namespace ref_oop_multiple_inheritance_detail;
    Device d;
    Reader* r = &d;
    Writer* w = &d;
    w->write(9);
    lab::check(r->read() == 9 && dynamic_cast<Writer*>(r) == w, "cross cast");
}
#else
void ref_oop_multiple_inheritance() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
