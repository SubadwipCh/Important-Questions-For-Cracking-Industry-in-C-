# Chapter 01 — C Foundations

## 1. What is C?
C is a general-purpose, procedural, compiled programming language. It is widely used in operating systems, embedded software, compilers and performance-sensitive applications. It gives programmers close control over memory while remaining portable when standard C is used.

## 2. How a C program becomes an executable
1. **Preprocessing:** expands headers and macros.
2. **Compilation:** translates C source into assembly.
3. **Assembly:** creates object code.
4. **Linking:** combines object code and libraries into an executable.

Typical command: `gcc -std=c11 -Wall -Wextra -Wpedantic hello.c -o hello`.

## 3. Anatomy of a program
```c
#include <stdio.h>

int main(void)
{
    printf("Hello, world!\n");
    return 0;
}
```
- `#include <stdio.h>` provides the declaration of `printf`.
- `main` is the program entry point in a hosted C environment.
- `{ }` delimit a block.
- `return 0` reports successful termination.

## 4. Comments and identifiers
Use `// single-line` and `/* multi-line */` comments. Identifiers are case-sensitive and cannot be C keywords. Choose meaningful names such as `total_marks`.

## Interview Q&A
**Q1. Is C compiled or interpreted?** C is normally compiled ahead of execution; the exact toolchain may include preprocessing, compilation, assembly and linking.

**Q2. Why is C called portable?** Standard-conforming source can be compiled on different systems, although sizes, endianness and platform interfaces can vary.

**Q3. What is the difference between a compiler and a linker?** A compiler translates source units; a linker resolves external symbols and combines object files/libraries.

**Q4. What does `return 0` from main mean?** Successful program termination.

## Exercises
1. Print your name, branch and year on separate lines.
2. Read two integers and print their sum.
3. Compile with warnings enabled and explain each command-line flag.
4. Deliberately omit a semicolon and observe the compiler diagnostic.
