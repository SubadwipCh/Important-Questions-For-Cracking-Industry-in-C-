# Chapter 05 — Functions, Scope and Recursion

## 1. Functions
A function groups reusable logic. A declaration/prototype tells the compiler a function's interface; a definition supplies its body.

```c
int add(int a, int b); /* prototype */
int add(int a, int b) { return a + b; }
```
C passes arguments by value. To let a function modify a caller's object, pass a pointer to it.

## 2. Scope and lifetime
- Block scope: names declared inside a block.
- File scope: names declared outside functions.
- Automatic local objects normally exist during block execution.
- Static storage duration objects exist for the entire program execution.
- `static` at file scope gives internal linkage; at block scope it preserves the object's value between calls.

## 3. Recursion
A recursive function calls itself. It needs a base case and a step that approaches the base case. Recursion uses call-stack space and can overflow the stack for deep calls.

## Interview Q&A
**Q1. Call by value or reference in C?** C uses pass-by-value only. A pointer value can be passed to allow indirect modification.

**Q2. What is a function prototype?** A declaration specifying the function's name, return type and parameter types.

**Q3. Recursion vs iteration?** Both can solve repeated tasks; iteration often uses less call-stack space, while recursion can express tree/divide-and-conquer problems naturally.

**Q4. What is a static local variable?** A block-scope object with static storage duration whose value persists across function calls.

## Exercises
1. Write functions for maximum, minimum and swap (using pointers).
2. Calculate factorial iteratively and recursively.
3. Find Fibonacci(n) and compare recursive and iterative performance.
4. Write a recursive function to calculate the sum of array elements.
