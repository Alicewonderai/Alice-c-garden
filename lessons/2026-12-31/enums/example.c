#include <stdio.h>

typedef enum {
    LIGHT_RED,
    LIGHT_YELLOW,
    LIGHT_GREEN
} TrafficLight;

const char *describe(TrafficLight light) {
    switch (light) {
        case LIGHT_RED: return "stop";
        case LIGHT_YELLOW: return "prepare";
        case LIGHT_GREEN: return "go";
        default: return "invalid state";
    }
}

int main(void) {
    puts(describe(LIGHT_GREEN));
    return 0;
}