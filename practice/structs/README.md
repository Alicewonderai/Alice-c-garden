# C practice: structures

A `struct` groups related fields under one type.

```c
#include <stdio.h>

typedef struct {
    const char *title;
    int pages;
    double rating;
} Book;

int main(void) {
    Book favourite = {"The Little Prince", 96, 4.8};
    printf("%s: %d pages, rating %.1f\n",
           favourite.title, favourite.pages, favourite.rating);
    return 0;
}
```

## Practice
Create a `Student` structure with a name, student number, and average score. Write a function that prints one student. Pass a pointer to the structure when you want to avoid copying it; use a pointer to `const` if the function should not modify it.