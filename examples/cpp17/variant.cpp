#include "lab.hpp"

// Intent: std::variant, visit and get_if
// Before / evolution: Tagged unions required manual lifetime management and correct tag checking.
// Rationale / advantages: variant owns exactly one alternative in ordinary use and supports
// checked access and exhaustive visitation. It can become valueless by exception in some
// circumstances.
// Debugger exercise: Inspect index and get_if before and after changing alternatives.
#if LAB_LANG >= 201703L
#include <variant>
#include <string>
#include <type_traits>

void cpp17_variant() {
    std::variant<int,std::string> value=42;
    int* n=std::get_if<int>(&value);
    lab::check(n && *n==42,"integer alternative");
    value=std::string("abc");
    auto length=std::visit([](auto const& x)->int {if constexpr(std::is_same_v<std::decay_t<decltype(x)>,int>)return x;else return static_cast<int>(x.size());},value);
    lab::check(length==3 && value.index()==1,"visit");
}
#else
void cpp17_variant() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
