#include <stddef.h>
#include <stdio.h>

static double average(const int values[], size_t count) {
    if (count == 0) return 0.0;
    long total = 0;
    for (size_t i = 0; i < count; ++i) total += values[i];
    return (double)total / (double)count;
}

int main(void) {
    const int scores[] = {88, 92, 79, 95};
    const size_t count = sizeof scores / sizeof scores[0];
    printf("Average: %.2f\n", average(scores, count));
    return 0;
}
