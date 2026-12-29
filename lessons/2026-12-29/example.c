#include <stdio.h>

int main(void) {
    int count = 4;
    int *count_ptr = &count;
    *count_ptr = 7;
    printf("count = %d\\n", count);
    return 0;
}
