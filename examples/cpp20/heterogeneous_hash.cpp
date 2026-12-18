#include "lab.hpp"

// Intent: Transparent unordered lookup and contains
// Before / evolution: C++14 transparent lookup applied to ordered containers only.
// Rationale / advantages: Transparent hash and equality permit compatible lookup keys without
// allocating a std::string. Both must produce equivalent results for equivalent keys.
// Debugger exercise: Inspect hit and miss, then compare with 14/heterogeneous_lookup.
#if LAB_LANG >= 202002L && (defined(__cpp_lib_generic_unordered_lookup))
#include <unordered_map>
#include <string>
#include <string_view>
#include <functional>

namespace {
struct Hash{using is_transparent=void; std::size_t operator()(std::string_view s)const noexcept{return std::hash<std::string_view>{}(s);}};
}

void cpp20_heterogeneous_hash() {
    std::unordered_map<std::string,int,Hash,std::equal_to<>> map{{"alpha",42}};
    std::string_view key="alpha";
    auto it=map.find(key);
    lab::check(it!=map.end() && it->second==42 && !map.contains("missing"),"heterogeneous hash");
}
#else
void cpp20_heterogeneous_hash() { lab::skip("Requires LAB_LANG >= 202002L && (defined(__cpp_lib_generic_unordered_lookup))"); }
#endif
