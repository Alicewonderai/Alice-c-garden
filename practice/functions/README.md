# C practice: functions

Functions give a named, reusable unit of work. A function declaration (prototype) tells the compiler its name, return type, and parameters.

```c
#include <stdio.h>

int clamp(int value, int low, int high);

int main(void) {
    printf("%d\n", clamp(14, 0, 10));
    printf("%d\n", clamp(-3, 0, 10));
    return 0;
}

int clamp(int value, int low, int high) {
    if (value < low) return low;
    if (value > high) return high;
    return value;
}
```

## Practice
- Write `int is_even(int number)`.
- Write a function that returns the larger of two integers.
- Decide which parameters should be `const` pointers when working with arrays.

Compile with warnings enabled: `cc -std=c11 -Wall -Wextra -pedantic main.c -o main`.