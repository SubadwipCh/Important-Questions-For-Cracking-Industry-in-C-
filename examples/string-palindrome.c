#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main(void)
{
    char text[128];
    if (fgets(text, sizeof text, stdin) == NULL) {
        return 1;
    }

    text[strcspn(text, "\\n")] = '\\0';
    size_t left = 0;
    size_t right = strlen(text);

    if (right > 0) {
        --right;
    }

    bool palindrome = true;
    while (left < right) {
        if (text[left] != text[right]) {
            palindrome = false;
            break;
        }
        ++left;
        --right;
    }

    puts(palindrome ? "Palindrome" : "Not a palindrome");
    return 0;
}
