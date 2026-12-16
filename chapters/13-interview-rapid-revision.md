# Chapter 13 — C Interview Questions: Rapid Revision

## Fundamentals
1. **What is a token?** A smallest meaningful lexical unit such as a keyword, identifier, constant, string literal or operator.
2. **What is a keyword?** A reserved word with a predefined meaning in C.
3. **What is undefined behaviour?** Behaviour for which the C standard imposes no requirements.
4. **What is implementation-defined behaviour?** Behaviour chosen and documented by the implementation.
5. **What is a segmentation fault?** A common operating-system signal for invalid memory access; it is not itself a C-language diagnostic.

## Memory and pointers
6. **What is a wild pointer?** An uninitialised pointer value.
7. **What is a dangling pointer?** A pointer to an object whose lifetime has ended or storage that is no longer valid.
8. **Can a pointer be incremented?** Yes, within the constraints of pointer arithmetic on an array object.
9. **What is a function pointer?** A pointer that designates a function and can be used to call it.
10. **What is a void pointer?** A generic pointer to an object; convert it to an appropriate object-pointer type before dereferencing.

## Arrays, strings and functions
11. **Why is array indexing zero-based?** The expression a[i] is defined in terms of pointer arithmetic: *(a + i).
12. **Can a function return an array?** Not directly; it can return a pointer to suitable storage or a structure containing an array.
13. **What is recursion?** A function calling itself directly or indirectly.
14. **What is strcmp's purpose?** Lexicographic comparison of null-terminated strings.
15. **Why pass length with an array?** The function parameter is adjusted to a pointer and does not carry the original array length.

## Advanced and practical
16. **What is a memory leak?** Allocated storage that is no longer reachable for release.
17. **What is a race condition?** Program behaviour depends on timing/interleaving of concurrent operations.
18. **What is volatile not for?** It is not a substitute for atomics, locks or thread synchronisation.
19. **What is a static function?** A file-scope function with internal linkage.
20. **What is a macro?** A preprocessing substitution facility, not a type-checked function.

## How to answer in an interview
Give a definition, a short example, one pitfall and (when relevant) complexity. If unsure, state assumptions rather than bluffing.
