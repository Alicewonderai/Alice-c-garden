# C practice: strings

A C string is a sequence of characters terminated by the null character `'\0'`. Its array must have room for that terminator.

```c
#include <stdio.h>
#include <string.h>

int main(void) {
    char name[32] = "Alice";
    printf("%s has %zu letters.\n", name, strlen(name));
    return 0;
}
```

## Safe input

Use a bounded input function such as `fgets`:

```c
char line[80];
if (fgets(line, sizeof line, stdin) != NULL) {
    line[strcspn(line, "\n")] = '\0';
    printf("You typed: %s\n", line);
}
```

Avoid writing past the end of a character array. `strlen` excludes the terminator; `sizeof` measures the array's storage only when the array itself is in scope.