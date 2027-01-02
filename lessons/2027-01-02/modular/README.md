# Splitting C into modules

A header declares the public interface; a `.c` file defines it. Keep implementation details private where possible.

Build both source files together:

```sh
cc -std=c11 -Wall -Wextra -Wpedantic main.c greeting.c -o greeting
./greeting
```

Avoid defining ordinary functions in headers: including that header in multiple source files can create duplicate definitions.
