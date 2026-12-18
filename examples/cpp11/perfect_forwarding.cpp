#include "lab.hpp"

// Intent: Forwarding references, reference collapsing and std::forward
// Before / evolution: Before variadic forwarding, generic wrappers needed many const/reference
// overloads.
// Rationale / advantages: A deduced T&& preserves value category when paired with std::forward<T>.
// Named rvalue reference variables are themselves lvalue expressions.
// Debugger exercise: Step into dispatch and inspect which overload is called. Replace forward with
// move and observe the lvalue call changes.
#if LAB_LANG >= 201103L
#include <utility>
#include <type_traits>

namespace {
int category(int&){return 1;} int category(int&&){return 2;}
template<class T> int dispatch(T&& t){return category(std::forward<T>(t));}
}

void cpp11_perfect_forwarding() {
    int n=3;
    auto l=dispatch(n);
    auto r=dispatch(3);
    lab::check(l==1 && r==2,"forwarding");
}
#else
void cpp11_perfect_forwarding() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
