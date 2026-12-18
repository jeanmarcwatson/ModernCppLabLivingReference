#include "lab.hpp"

// Intent: std::any and checked type erasure
// Before / evolution: void* lacks ownership and type information; variants require a closed list
// of types.
// Rationale / advantages: any owns a copyable value of an open set of types and checks extraction.
// It may allocate and is not a serialization format.
// Debugger exercise: Inspect type() and use pointer any_cast to test without throwing.
#if LAB_LANG >= 201703L
#include <any>
#include <string>

void cpp17_any() {
    std::any a=42;
    auto p=std::any_cast<int>(&a);
    lab::check(p && *p==42,"any int");
    a=std::string("text");
    lab::check(!std::any_cast<int>(&a) && std::any_cast<std::string>(a)=="text","any cast");
}
#else
void cpp17_any() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
