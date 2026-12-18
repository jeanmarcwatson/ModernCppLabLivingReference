#include "lab.hpp"

// Intent: Simple, type, compound and nested requirements
// Before / evolution: Detection idioms needed separate traits for member existence and result
// types.
// Rationale / advantages: Requires expressions compose structural requirements and can check
// noexcept or result constraints without evaluating expressions.
// Debugger exercise: Change Good::size return type or remove noexcept and rebuild; the concept
// becomes false.
#if LAB_LANG >= 202002L
#include <concepts>
#include <vector>

namespace {
template<class T> concept Sized=requires(T const& t){typename T::value_type; t.size(); {t.size()} noexcept -> std::same_as<unsigned>; requires std::integral<typename T::value_type>;};
struct Good{using value_type=int; unsigned size()const noexcept{return 3;}};
}

void cpp20_requires_expressions() {
    static_assert(Sized<Good>);
    static_assert(!Sized<int>);
    Good g;
    auto n=g.size();
    lab::check(n==3,"requires expression");
}
#else
void cpp20_requires_expressions() { lab::skip("Requires LAB_LANG >= 202002L"); }
#endif
