#include "lab.hpp"

// Intent: Pimpl and incomplete types
// History / older approach: Raw implementation pointers once required manual lifetime management.
// Rationale / advantages: unique_ptr supports an incomplete implementation type when destruction
// is defined where it is complete.
// Pitfall / trade-off: Pimpl adds indirection and usually allocation; define destructor/move
// operations out of line.
// Debugger exercise: Step from public API into private implementation.
// Minimum lab mode: C++11 (not necessarily when the feature originated).

#if LAB_LANG >= 201103L
#include <memory>
#include <utility>

namespace ref_oop_pimpl_detail {
    class Widget {
        struct Impl;
        std::unique_ptr<Impl> p;

      public:
        explicit Widget(int);
        ~Widget();
        Widget(Widget&&) noexcept;
        int value() const;
    };
    struct Widget::Impl {
        int n;
    };
    Widget::Widget(int n) : p(new Impl{n}) {
    }
    Widget::~Widget() = default;
    Widget::Widget(Widget&&) noexcept = default;
    int Widget::value() const {
        if (!p) throw std::logic_error("empty Widget");
        return p->n;
    }
} // namespace ref_oop_pimpl_detail

void ref_oop_pimpl() {
    using namespace ref_oop_pimpl_detail;
    Widget w(5);
    Widget moved(std::move(w));
    lab::check(moved.value() == 5, "pimpl ownership");
    bool rejected = false;
    try { (void)w.value(); } catch (const std::logic_error&) { rejected = true; }
    lab::check(rejected, "moved-from access rejected");
}
#else
void ref_oop_pimpl() {
    lab::skip("Requires C++11 and relevant compiler/library support");
}
#endif
