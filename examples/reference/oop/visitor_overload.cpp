#include "lab.hpp"

// Intent: Dispatch distinct behavior for each alternative without inheritance.
// History: Before C++17 a tagged union or visitor class needed manual plumbing.
// Rationale: An overload set built from lambdas makes variant handling concise and type checked.
// Pitfall: Every alternative must be callable; a generic fallback may hide missing cases.
// Debugger: Watch variant index and step into the selected lambda.
// Minimum lab mode: C++17.

#if LAB_LANG >= 201703L && defined(__cpp_lib_variant) && __cpp_lib_variant >= 201606L
#include <variant>

namespace ref_oop_visitor_overload_detail {
    template <class... F> struct Overloaded : F... {
        using F::operator()...;
    };
    template <class... F> Overloaded(F...) -> Overloaded<F...>;
} // namespace ref_oop_visitor_overload_detail
void ref_oop_visitor_overload() {
    using namespace ref_oop_visitor_overload_detail;
    std::variant<int, std::string> value = 5;
    auto visitor = Overloaded{[](int n) { return n * 2; },
                              [](const std::string& s) { return static_cast<int>(s.size()); }};
    int first = std::visit(visitor, value);
    value = std::string("abc");
    int second = std::visit(visitor, value);
    lab::check(first == 10 && second == 3, "overloaded visitor");
}
#else
void ref_oop_visitor_overload() {
    lab::skip("Requires C++17 and relevant compiler/library support");
}
#endif
