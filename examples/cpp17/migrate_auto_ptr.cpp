#include "lab.hpp"

// Intent: Migration: auto_ptr to unique_ptr (removed in C++17)
// Before / evolution: C++98 auto_ptr transferred ownership on copy; deprecated in C++11 and
// removed in C++17.
// Rationale / advantages: unique_ptr makes ownership transfer explicit and rejects copying. This
// prevents accidental resource loss in copy-oriented generic code.
// Debugger exercise: Inspect first before and after the move. See legacy/auto_ptr_cpp14.cpp.txt
// for the isolated historical syntax.
#if LAB_LANG >= 201703L
#include <memory>
#include <utility>
#include <type_traits>

void cpp17_migrate_auto_ptr() {
    std::unique_ptr<int> first(new int(42));
    auto second=std::move(first);
    static_assert(!std::is_copy_constructible_v<decltype(second)>);
    lab::check(!first && *second==42,"explicit ownership transfer");
}
#else
void cpp17_migrate_auto_ptr() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
