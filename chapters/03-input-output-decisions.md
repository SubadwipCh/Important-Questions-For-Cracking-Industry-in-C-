# Chapter 03 — Input, Output and Decision Making

## 1. Formatted I/O
Use `printf` to display formatted output and `scanf` to read formatted input. Always check the return value of `scanf` to ensure the expected number of fields was read.

```c
#include <stdio.h>
int main(void) {
    int age;
    printf("Enter age: ");
    if (scanf("%d", &age) != 1) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    printf("Age: %d\n", age);
    return 0;
}
```
The `&` passes the address of the variable to `scanf`. Common formats: `%d` int, `%f` float, `%lf` double in scanf, `%c` char, `%s` bounded character sequence.

## 2. if, else-if and switch
Use `if` for ranges and compound conditions. Use `switch` for discrete integral/enum choices; each case generally needs `break` to avoid fall-through.

## 3. Conditional operator
`max = (a > b) ? a : b;` is a compact expression, but avoid making complex logic unreadable.

## Interview Q&A
**Q1. Why does scanf need & for an int?** It needs the address where it should store the converted value.

**Q2. Why is %s risky without a width?** It can write beyond the destination array. Specify a width or use a line-reading strategy.

**Q3. What is fall-through in switch?** Execution continues into following cases when no break/return is encountered.

## Exercises
1. Check whether a number is positive, negative or zero.
2. Find the largest of three numbers.
3. Build a menu-driven calculator using switch.
4. Assign a grade from a mark range and validate the range first.
