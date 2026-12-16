# Chapter 07 — Strings and Character Arrays

## 1. C strings
A C string is a character sequence terminated by the null character `'\\0'`. Allocate space for the terminator: a 10-character string needs at least 11 bytes.

## 2. Standard library
Include `<string.h>` for functions such as `strlen`, `strcmp`, `strcpy`, `strncpy`, `strcat` and `strchr`. These functions do not automatically make unsafe buffer usage safe; know destination capacity and termination rules.

## 3. Reading a line
Use `fgets(buffer, sizeof buffer, stdin)` to read bounded input. It may retain a newline; remove it when appropriate. Avoid `gets`, which was removed from the C standard because it cannot limit input length.

## 4. Example: reverse a string in place
```c
#include <stdio.h>
#include <string.h>
int main(void) {
    char text[100];
    if (fgets(text, sizeof text, stdin) == NULL) return 1;
    size_t n = strcspn(text, "\\n");
    text[n] = '\\0';
    for (size_t i = 0; i < n / 2; ++i) {
        char temp = text[i];
        text[i] = text[n - 1 - i];
        text[n - 1 - i] = temp;
    }
    puts(text);
    return 0;
}
```

## Interview Q&A
**Q1. Difference between strlen and sizeof?** strlen counts characters before the null terminator; sizeof reports bytes occupied by an object/type.

**Q2. Difference between strcmp and == for strings?** strcmp compares string contents; == compares pointer values when used on pointers.

**Q3. Why is the null terminator important?** String functions use it to determine where the character sequence ends.

## Exercises
1. Reverse a string and test for palindrome.
2. Count vowels, consonants, digits, spaces and punctuation.
3. Count words in a line, including repeated spaces correctly.
4. Find the first non-repeating character.
5. Check whether two strings are anagrams.
