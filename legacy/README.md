# Historical examples (optional, separate compilation)

These demonstrate APIs that are deprecated or removed from newer standards. Their `.cpp.txt` suffix excludes them from both the CMake glob and the MSBuild default build. Copy an individual file to a temporary `.cpp`, compile with the appropriate historical mode, and compare with its modern equivalent. MSVC may retain extensions, emit warnings, or remove deprecated functionality even in old modes; GCC/Clang can be used to compare. Do not enable obsolete library features globally just to compile the main lab.

Examples: `auto_ptr_cpp14`, `random_shuffle_cpp14`, `binders_cpp14`, `dynamic_exception_cpp14`, `result_of_cpp17`, `iterator_base_cpp17`, `uncaught_exception_cpp17`, `codecvt_cpp23`, `aligned_storage_cpp23`.
