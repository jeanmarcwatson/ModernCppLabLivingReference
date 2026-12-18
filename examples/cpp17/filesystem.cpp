#include "lab.hpp"

// Intent: std::filesystem paths and error handling
// Before / evolution: Portable path composition and directory queries previously required
// libraries or platform APIs.
// Rationale / advantages: filesystem::path represents native paths and supports lexical
// transformations. Lexical operations need no disk access; filesystem calls can fail and may
// accept error_code.
// Debugger exercise: Inspect path components; this test deliberately does not create, delete or
// modify files.
#if LAB_LANG >= 201703L
#include <filesystem>
#include <system_error>

void cpp17_filesystem() {
    namespace fs=std::filesystem;
    fs::path path=fs::path("base")/"folder"/".."/"file.txt";
    auto normalized=path.lexically_normal();
    std::error_code ec;
    auto cwd=fs::current_path(ec);
    lab::check(normalized.filename()=="file.txt" && normalized.parent_path()=="base" && (ec || !cwd.empty()),"filesystem");
}
#else
void cpp17_filesystem() { lab::skip("Requires LAB_LANG >= 201703L"); }
#endif
