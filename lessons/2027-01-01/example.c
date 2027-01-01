#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int parse_int(const char *text, int *result) {
    char *end = NULL;
    long value;

    if (text == NULL || result == NULL) {
        return 0;
    }

    errno = 0;
    value = strtol(text, &end, 10);
    if (text == end || errno == ERANGE || value < INT_MIN || value > INT_MAX) {
        return 0;
    }

    while (*end != '\0' && isspace((unsigned char)*end)) {
        ++end;
    }
    if (*end != '\0') {
        return 0;
    }

    *result = (int)value;
    return 1;
}

int main(void) {
    char input[128];
    int quantity;

    printf("Enter a whole number: ");
    if (fgets(input, sizeof input, stdin) == NULL) {
        fputs("No input received.\n", stderr);
        return EXIT_FAILURE;
    }

    if (strchr(input, '\n') == NULL && !feof(stdin)) {
        int character;
        while ((character = getchar()) != '\n' && character != EOF) {
            /* Discard the rest of an overlong line. */
        }
        fputs("Input is too long.\n", stderr);
        return EXIT_FAILURE;
    }

    if (!parse_int(input, &quantity)) {
        fputs("Please enter a valid whole number.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("You entered %d.\n", quantity);
    return EXIT_SUCCESS;
}
