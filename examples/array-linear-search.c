#include <stdio.h>
#include <stddef.h>

int linear_search(const int values[], size_t length, int target)
{
    for (size_t i = 0; i < length; ++i) {
        if (values[i] == target) {
            return (int)i;
        }
    }
    return -1;
}

int main(void)
{
    const int values[] = {12, 7, 25, 4, 18};
    const size_t length = sizeof values / sizeof values[0];
    const int index = linear_search(values, length, 25);

    if (index >= 0) {
        printf("Found at index %d\n", index);
    } else {
        puts("Not found");
    }
    return 0;
}
