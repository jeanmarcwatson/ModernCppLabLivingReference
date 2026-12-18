#include "lab.hpp"

// Intent: List initialization, initializer_list and narrowing
// Before / evolution: Before C++11, aggregate braces did not provide a general container
// construction syntax.
// Rationale / advantages: Braces can prevent narrowing and feed initializer-list constructors.
// However, list constructors are preferred and can change overload resolution.
// Debugger exercise: Compare the sizes of a and b. Observe that initializer_list exposes const
// elements and is not an owning container.
#if LAB_LANG >= 201103L
#include <initializer_list>
#include <vector>

void cpp11_list_initialization() {
    std::vector<int> a(3,7), b{3,7};
    std::initializer_list<int> values={1,2,3};
    int sum=0;
    for(int n:values) sum+=n;
    lab::check(a.size()==3 && b.size()==2 && b[0]==3 && sum==6,"list initialization");
}
#else
void cpp11_list_initialization() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
