# Chapter 06 — Arrays and Searching

## 1. Arrays
An array stores a fixed number of elements of the same type in contiguous memory. Indexing starts at zero. C does not automatically check array bounds; accessing outside the valid range is undefined behaviour.

```c
int marks[5] = {78, 82, 69, 91, 88};
size_t count = sizeof marks / sizeof marks[0];
```
This length expression works where `marks` is an actual array, not after it has decayed to a pointer parameter.

## 2. Passing arrays to functions
An array parameter is adjusted to a pointer parameter. Pass the length separately: `void print_array(const int a[], size_t n)`.

## 3. Searching
- Linear search: checks elements one by one; O(n).
- Binary search: requires sorted data; O(log n).

## 4. Sorting concepts
Know bubble, selection and insertion sort for fundamentals; understand that practical libraries often use more efficient algorithms. Compare best/average/worst-case time and auxiliary space.

## Interview Q&A
**Q1. Are arrays and pointers the same?** No. An array is an array object; in many expressions it converts to a pointer to its first element.

**Q2. What is a 2D array?** An array whose elements are themselves arrays; C stores row-major.

**Q3. Why pass array length separately?** A function parameter does not retain the original array's full size.

## Exercises
1. Find minimum, maximum and average.
2. Reverse an array in place.
3. Remove duplicates from a sorted array.
4. Implement linear and binary search.
5. Implement bubble and insertion sort; count comparisons.
