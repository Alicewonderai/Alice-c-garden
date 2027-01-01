# January 1 — Safe integer input

**Date:** 2027-01-01

Reading user input is more than calling a conversion function. A reliable program checks whether input exists, whether the whole string represents a number, and whether the result fits in the destination type.

## Example

Compile with C11 and warnings enabled:

~~~bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Werror lessons/2027-01-01/example.c -o parse-number
./parse-number
~~~

The example uses:

- \`fgets()\` to read a bounded line into a character array.
- \`strtol()\` to convert text and report where parsing stopped.
- \`errno\` and \`ERANGE\` to detect conversion overflow.
- \`INT_MIN\` and \`INT_MAX\` to check the range of an \`int\`.
- \`isspace()\` to allow harmless trailing whitespace.

The program rejects trailing non-whitespace characters such as \`12cats\`. It also rejects an overlong input line rather than silently accepting only its first part.

## Practice challenge

Extend the example with a function that accepts only positive integers. Test zero, a negative number, a valid positive number, trailing letters, and a value that is too large.

## Reflection

Why is checking the end pointer from \`strtol()\` important? Why should a value be range-checked before converting it to \`int\`?
