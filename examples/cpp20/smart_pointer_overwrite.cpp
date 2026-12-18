#include "lab.hpp"

// Intent: make_unique_for_overwrite and make_shared_for_overwrite
// Before / evolution: make_unique<T[]> value-initializes elements, which may be unnecessary when
// immediately filling a buffer.
// Rationale / advantages: Overwrite factories can avoid initialization of scalar elements. Reading
// an uninitialized element is invalid; initialize every element first.
// Debugger exercise: Step into the initialization loop and inspect only initialized elements.
#if LAB_LANG >= 202002L && (defined(__cpp_lib_smart_ptr_for_overwrite))
#include <memory>

void cpp20_smart_pointer_overwrite() {
    auto p=std::make_unique_for_overwrite<int[]>(3);
    auto s=std::make_shared_for_overwrite<int>();
    for(int i=0;i<3;++i)p[i]=i+1;
    *s=42;
    lab::check(p[2]==3 && *s==42,"overwrite factories");
}
#else
void cpp20_smart_pointer_overwrite() { lab::skip("Requires LAB_LANG >= 202002L && (defined(__cpp_lib_smart_ptr_for_overwrite))"); }
#endif
