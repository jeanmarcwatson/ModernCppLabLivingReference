#include "lab.hpp"

// Intent: Bitsets, bit operations and std::hash
// Before / evolution: bitset predates C++11; std::hash standardized the customization point for
// unordered containers.
// Rationale / advantages: bitset expresses fixed-width flags with checked test and count. Hash
// values are not portable persistent identifiers or cryptographic digests.
// Debugger exercise: Inspect binary representation and the hash; verify only same-input equality
// within the run.
#if LAB_LANG >= 201103L
#include <bitset>
#include <functional>
#include <string>

void cpp11_bitset_hash() {
    std::bitset<8> flags(0x12);
    flags.set(0);
    flags.flip(4);
    std::hash<std::string> hash;
    auto h1=hash("abc"),h2=hash("abc");
    lab::check(flags.count()==2 && flags.test(0) && h1==h2,"bits and hash");
}
#else
void cpp11_bitset_hash() { lab::skip("Requires LAB_LANG >= 201103L"); }
#endif
