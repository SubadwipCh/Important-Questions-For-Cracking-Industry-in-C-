# Chapter 08 — Pointers and Dynamic Memory

## 1. Pointers
A pointer stores an address. `&x` obtains an object's address; `*p` dereferences a valid pointer to access the pointed-to object.

```c
int value = 42;
int *ptr = &value;
*ptr = 50;
```
A null pointer points to no object/function. Initialise pointers; never dereference null, dangling or uninitialised pointers.

## 2. Arrays and pointer arithmetic
Pointer arithmetic is defined within an array object and one position past its end (one-past may not be dereferenced). Pointer arithmetic is scaled by the pointed-to type.

## 3. Dynamic allocation
Use `malloc`, `calloc`, `realloc` and `free` from `<stdlib.h>`. Check allocation results and free each owned allocation exactly once. Do not use memory after free.

```c
int *values = malloc(count * sizeof *values);
if (values == NULL) {
    /* handle allocation failure */
}
/* use values */
free(values);
values = NULL;
```
For production code, also check multiplication overflow before allocating `count * sizeof *values`.

## 4. Common bugs
- Memory leak: allocated memory is never released.
- Dangling pointer: pointer refers to an object whose lifetime ended.
- Double free: freeing the same allocation more than once.
- Buffer overflow: writing beyond an object's bounds.
- Use-after-free: accessing released storage.

## Interview Q&A
**Q1. NULL vs void pointer?** NULL is a null pointer constant/macro; `void *` is a generic object pointer type.

**Q2. malloc vs calloc?** malloc allocates a byte count without initialising the storage; calloc allocates an array and sets all bytes to zero.

**Q3. What does free(NULL) do?** It has no effect.

**Q4. What is a memory leak?** Allocated storage remains unavailable for reuse because the program loses the means to release it.

## Exercises
1. Swap two values using pointers.
2. Dynamically allocate an array and compute its sum.
3. Resize an allocation safely using a temporary pointer for realloc.
4. Implement string length using pointer traversal.
