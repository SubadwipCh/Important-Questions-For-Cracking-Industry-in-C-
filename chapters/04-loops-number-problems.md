# Chapter 04 — Loops and Number-Based Problems

## 1. Loop types
- `for`: useful when the iteration count or update is clear.
- `while`: checks the condition before each iteration.
- `do-while`: executes the body at least once.

Use `break` to exit a loop and `continue` to skip to the next iteration. Ensure every loop makes progress toward termination.

## 2. Common number patterns
- Digit extraction: `digit = n % 10`, then `n /= 10`.
- Reverse a number: accumulate `reverse = reverse * 10 + digit`, checking overflow in robust implementations.
- Factorial: multiply from 1 through n; define behaviour for negative input and watch overflow.
- Prime test: test divisors up to `d <= n / d` rather than `d*d <= n` to avoid multiplication overflow.

## 3. Example: sum of digits
```c
#include <stdio.h>
int main(void) {
    int n, sum = 0;
    if (scanf("%d", &n) != 1) return 1;
    if (n < 0) n = -n; /* INT_MIN needs special handling in production code. */
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    printf("%d\n", sum);
    return 0;
}
```

## Interview Q&A
**Q1. while vs do-while?** while may execute zero times; do-while executes at least once.

**Q2. What is an infinite loop?** A loop whose termination condition never becomes false or is never reached.

**Q3. How do you optimise primality checking?** Check divisors only up to the square root, using a safe condition such as `d <= n/d`.

## Exercises
1. Reverse an integer and check whether it is a numeric palindrome.
2. Print Fibonacci numbers up to n terms.
3. Find GCD using Euclid's algorithm.
4. Print prime numbers in a given interval.
5. Print star and number patterns using nested loops.
