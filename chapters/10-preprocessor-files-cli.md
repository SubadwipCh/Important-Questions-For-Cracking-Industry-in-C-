# Chapter 10 — Preprocessor, Files and Command-Line Arguments

## 1. Preprocessor directives
- `#include` includes header contents.
- `#define` defines macros.
- `#if`, `#ifdef`, `#ifndef`, `#endif` support conditional compilation.

Prefer functions or carefully parenthesised function-like macros. Macro arguments may be evaluated more than once.

## 2. Header files
Put declarations and shared type definitions in headers. Use include guards:
```c
#ifndef MATH_UTILS_H
#define MATH_UTILS_H
int add(int a, int b);
#endif
```

## 3. File handling
Use `fopen`, `fclose`, `fprintf`, `fscanf`, `fgets`, `fread` and `fwrite`. Check for `NULL` after fopen and check read/write results. Modes include `"r"`, `"w"`, `"a"`, and binary variants such as `"rb"`.

## 4. Command-line arguments
`int main(int argc, char *argv[])` receives an argument count and argument strings. Validate `argc` before accessing an argument.

## Interview Q&A
**Q1. What is a header guard?** It prevents repeated inclusion of the same header within a translation unit.

**Q2. fopen failure?** It returns a null pointer; check it before using the FILE pointer.

**Q3. Text vs binary mode?** Text mode may translate implementation-specific text representations; binary mode preserves bytes as read/written by the C stream interface.

## Exercises
1. Copy one text file to another and check every I/O operation.
2. Count lines, words and characters in a file.
3. Accept a filename from argv and report errors clearly.
4. Split a small program into a header and multiple source files.
