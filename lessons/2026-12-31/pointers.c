#include <stdio.h>

void swap_ints(int *left, int *right) {
    if (left == NULL || right == NULL) return;
    int temporary = *left;
    *left = *right;
    *right = temporary;
}

int main(void) {
    int first = 12, second = 30;
    swap_ints(&first, &second);
    printf("first=%d, second=%d\n", first, second);
    return 0;
}