#include "lab.hpp"

// Intent: Core syntax: const, pointers, references and nullptr
// Before / evolution: NULL or literal zero can select the integral overload rather than a pointer.
// References existed before C++11.
// Rationale / advantages: nullptr has a distinct type; const references express read-only access
// and references cannot be reseated. Neither pointers nor references imply ownership.
// Debugger exercise: Step into the two overloads; inspect p and alias. Never dereference a null
// pointer.
#if LAB_LANG >= 201103L
#include <cstddef>
#include <type_traits>

namespace {
int pick(int) {return 1;}
int pick(int*) {return 2;}
}

void cpp11_references_pointers() {
    int value=7;
    int& alias=value;
    alias=9;
    const int& read_only=value;
    int* p=&value;
    int* absent=nullptr;
    lab::check(pick(0)==1 && pick(nullptr)==2 && *p==9 && read_only==9 && !absent,"references");
}
#else
void cpp11_references_pointers() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
