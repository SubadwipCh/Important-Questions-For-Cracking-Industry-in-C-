# Chapter 09 — Structures, Unions, Enums and typedef

## 1. Structures
A structure groups named members, potentially of different types.
```c
struct Student {
    int roll;
    char name[40];
    double cgpa;
};
```
Members may have padding for alignment; do not assume the sum of member sizes equals `sizeof(struct Student)`.

## 2. Unions
A union's members share storage. It is useful when a value may take one of several representations, but the program must track which member is currently meaningful.

## 3. Enumerations
An enum defines named integer constants, improving readability for states and options.

## 4. typedef
`typedef` creates an alias for a type; it does not create a new distinct type by itself.

## Interview Q&A
**Q1. Structure vs union?** Structure members have distinct storage (with possible padding); union members overlap storage.

**Q2. What is structure padding?** Extra bytes inserted to satisfy alignment requirements.

**Q3. Can a structure contain a pointer to its own type?** Yes, commonly used to build linked lists and trees.

## Exercises
1. Store and print details of five students.
2. Pass a structure to a function by value and by pointer.
3. Create a linked-list node structure.
4. Use an enum to represent traffic-light states.
