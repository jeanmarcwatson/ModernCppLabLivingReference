#include "lab.hpp"

// Intent: Heterogeneous associative erase
// Before / evolution: C++14 transparent find supported borrowed keys but erase often still
// required a key construction or find then erase.
// Rationale / advantages: Heterogeneous erase accepts a compatible key and avoids temporary
// allocation; transparent comparison is required.
// Debugger exercise: Inspect removed count and map size. Compare 14/heterogeneous_lookup.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_associative_heterogeneous_erasure))
#include <map>
#include <string>
#include <string_view>
#include <functional>

void cpp23_heterogeneous_erase() {
    std::map<std::string,int,std::less<>> m{{"alpha",1},{"beta",2}};
    std::string_view key="alpha";
    auto n=m.erase(key);
    lab::check(n==1 && m.size()==1,"heterogeneous erase");
}
#else
void cpp23_heterogeneous_erase() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_associative_heterogeneous_erasure))"); }
#endif
