#include <stdio.h>

unsigned int sum_to(unsigned int n) {
    if (n == 0) return 0;
    return n + sum_to(n - 1);
}

int main(void) {
    printf("sum 1..5 = %u\n", sum_to(5));
    return 0;
}