#include "greeting.h"
#include <stdio.h>

void greet(const char *name) {
    if (name == NULL) name = "friend";
    printf("Hello, %s!\n", name);
}
