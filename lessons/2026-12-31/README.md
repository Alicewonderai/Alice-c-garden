# December 31 — Pointers

A pointer stores the address of an object. The address-of operator (&) obtains an address, and the dereference operator (*) accesses the object at that address.

~~~c
#include <stdio.h>

void add_one(int *number) {
    if (number != NULL) {
        *number += 1;
    }
}

int main(void) {
    int count = 4;
    add_one(&count);
    printf("count = %d\n", count);
    return 0;
}
~~~

Practice: write a function that swaps two integers using pointers. Check for null pointers before dereferencing them. Compile with C11 and warnings enabled.