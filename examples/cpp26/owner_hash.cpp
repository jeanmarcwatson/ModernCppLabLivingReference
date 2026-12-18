#include "lab.hpp"

// Intent: Ownership-based hashing and equality of smart pointers
// Before / evolution: owner_less compared ownership groups; standard unordered lookup by control-
// block identity was missing.
// Rationale / advantages: owner_hash and owner_equal identify shared ownership rather than stored
// pointer address. Aliasing shared_ptr objects may point to different members but share ownership.
// Debugger exercise: Inspect a.get and b.get; observe ownership-based equality.
#if LAB_LANG >= 202100L && (defined(__cpp_lib_smart_ptr_owner_equality))
#include <memory>
#include <unordered_set>

void cpp26_owner_hash() {
    struct Pair{int a,b;};
    auto p=std::make_shared<Pair>(Pair{1,2});
    std::shared_ptr<int> a(p,&p->a),b(p,&p->b);
    std::unordered_set<std::shared_ptr<int>,std::owner_hash,std::owner_equal> s;
    s.insert(a);
    s.insert(b);
    lab::check(a.get()!=b.get() && s.size()==1,"owner identity");
}
#else
void cpp26_owner_hash() { lab::skip("Requires LAB_LANG >= 202100L && (defined(__cpp_lib_smart_ptr_owner_equality))"); }
#endif
