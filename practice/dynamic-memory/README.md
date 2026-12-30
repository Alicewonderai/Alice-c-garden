# C practice: dynamic memory

Use dynamic allocation when the required size is known only at runtime. Always check allocation results and release memory when finished.

```c
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    size_t count = 5;
    int *values = malloc(count * sizeof *values);
    if (values == NULL) {
        perror("malloc");
        return 1;
    }

    for (size_t i = 0; i < count; i++) {
        values[i] = (int) (i * i);
        printf("%d\n", values[i]);
    }

    free(values);
    return 0;
}
```

For production code, also guard against multiplication overflow when sizes can be untrusted or extremely large. After `free`, do not access the released memory.