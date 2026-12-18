#pragma once
// MSVC reports its actual language mode through _MSVC_LANG; /Zc:__cplusplus
// also makes __cplusplus accurate. The portable runner starts at C++11.
#if defined(_MSVC_LANG)
#define LAB_LANG _MSVC_LANG
#else
#define LAB_LANG __cplusplus
#endif
#if LAB_LANG >= 202002L
#include <version>
#elif defined(__has_include)
#if __has_include(<version>)
#include <version>
#endif
#endif
#include <iostream>
#include <stdexcept>
#include <string>
#if LAB_LANG >= 201703L
#include <string_view>
#endif
// Include new headers only when their implementation advertises the feature.
#if defined(__cpp_lib_expected)
#include <expected>
#endif
#if defined(__cpp_lib_print)
#include <print>
#endif
#if defined(__cpp_lib_mdspan)
#include <mdspan>
#endif
#if defined(__cpp_lib_flat_map)
#include <flat_map>
#endif
#if defined(__cpp_lib_flat_set)
#include <flat_set>
#endif
#if defined(__cpp_lib_generator)
#include <generator>
#endif
#if defined(__cpp_lib_stacktrace) && defined(_MSC_VER)
#include <stacktrace>
#endif
#if defined(__cpp_lib_spanstream)
#include <spanstream>
#endif
#if defined(__cpp_lib_inplace_vector)
#include <inplace_vector>
#endif
namespace lab {
struct Skipped : std::runtime_error { using std::runtime_error::runtime_error; };
#if LAB_LANG >= 201703L
using Text = std::string_view;
#else
using Text = const std::string&;
#endif
[[noreturn]] inline void skip(Text why){throw Skipped(std::string(why));}
// Unlike assert(), these checks also run in Release. Break here to inspect failures.
inline void check(bool condition,Text message){
    if(!condition) throw std::runtime_error(std::string(message));
}
struct Example { int year; const char* id; const char* title; void (*run)(); };
}
