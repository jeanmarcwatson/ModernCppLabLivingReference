#include "lab.hpp"

// Intent: using enum and scoped enumeration convenience
// Before / evolution: C++11 scoped enumerators always needed qualification unless individual
// aliases were declared.
// Rationale / advantages: using enum imports enumerators into a local scope, useful in switches.
// Avoid broad imports with colliding names.
// Debugger exercise: Inspect status and the switch result; compare 11/scoped_enums.
#if LAB_LANG >= 202002L && (defined(__cpp_using_enum))


void cpp20_using_enum() {
    enum class State{idle,ready};
    State state=State::ready;
    int code=0;
    switch(state){using enum State; case idle:code=1;break;case ready:code=2;break;}
    lab::check(code==2,"using enum");
}
#else
void cpp20_using_enum() { lab::skip("Requires LAB_LANG >= 202002L && (defined(__cpp_using_enum))"); }
#endif
