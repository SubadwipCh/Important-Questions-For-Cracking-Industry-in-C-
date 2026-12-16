# Chapter 02 — Data Types, Variables and Operators

## 1. Fundamental types
C provides `char`, integer types (`short`, `int`, `long`, `long long`), floating types (`float`, `double`, `long double`) and `_Bool` (commonly used through `stdbool.h` as `bool`).

Exact widths are implementation-dependent. Use `sizeof(type)` to inspect storage size on the current platform. Use `sizeof`'s result type `size_t` and print it with `%zu`.

## 2. Variables and constants
```c
int age = 21;
const double pi = 3.141592653589793;
```
Initialize variables before reading them. An uninitialized automatic local variable has an indeterminate value.

## 3. Operators
- Arithmetic: `+`, `-`, `*`, `/`, `%`
- Relational: `==`, `!=`, `<`, `>`, `<=`, `>=`
- Logical: `&&`, `||`, `!`
- Assignment: `=`, `+=`, `-=`, etc.
- Increment/decrement: `++`, `--`
- Conditional: `condition ? a : b`
- Bitwise: `&`, `|`, `^`, `~`, `<<`, `>>`

Integer division truncates toward zero. Division or remainder by zero is undefined behaviour. Avoid signed integer overflow: it is undefined in C.

## 4. Type conversion
Conversions may be implicit or explicit. Example: `double average = (double)sum / count;`. The cast ensures floating-point division; ensure `count != 0`.

## Interview Q&A
**Q1. Difference between = and ==?** Assignment vs equality comparison.

**Q2. What is sizeof?** An operator that yields the size in bytes of an object or type.

**Q3. What is type casting?** An explicit conversion written with a cast, such as `(double)x`.

**Q4. What is the difference between signed and unsigned?** Signed integer types represent negative and non-negative values; unsigned types represent non-negative values modulo a power of two.

## Exercises
1. Swap two integers using a temporary variable.
2. Convert Celsius to Fahrenheit.
3. Find quotient and remainder, validating that divisor is non-zero.
4. Predict results of mixed int/double expressions and verify them.
