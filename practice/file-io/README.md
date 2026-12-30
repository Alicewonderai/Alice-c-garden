# C practice: file I/O

The standard I/O library uses `FILE *` handles. Check whether opening a file succeeded and close it on every completed path.

```c
#include <stdio.h>

int main(void) {
    FILE *file = fopen("journal.txt", "w");
    if (file == NULL) {
        perror("journal.txt");
        return 1;
    }

    if (fputs("Today I practised C file I/O.\n", file) == EOF) {
        perror("write");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF) {
        perror("close");
        return 1;
    }
    return 0;
}
```

## Practice
Change the mode to append, then write several journal entries without erasing the previous ones. Remember that file paths are relative to the program's working directory.