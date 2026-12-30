# C practice: arrays

An array stores a fixed number of values of the same type in contiguous memory.

## Example

```c
#include <stdio.h>

int main(void) {
    int scores[] = {82, 91, 76, 88};
    size_t count = sizeof scores / sizeof scores[0];
    int total = 0;

    for (size_t i = 0; i < count; i++) {
        total += scores[i];
    }

    printf("Average: %.2f\n", (double) total / count);
    return 0;
}
```

## Try it
1. Find the highest score.
2. Count scores of at least 80.
3. Change the array and check that the loop still works.

**Reminder:** valid indexes run from `0` through `count - 1`.