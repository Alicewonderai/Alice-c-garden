#include <stdio.h>
#include <string.h>

int main(void) {
    char name[32];
    printf("Your name: ");
    if (fgets(name, sizeof name, stdin) == NULL) {
        fputs("Could not read input.\n", stderr);
        return 1;
    }
    if (strchr(name, '\n') == NULL) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) { }
        fputs("Input was too long.\n", stderr);
        return 1;
    }
    name[strcspn(name, "\n")] = '\0';
    printf("Hello, %s!\n", name);
    return 0;
}
