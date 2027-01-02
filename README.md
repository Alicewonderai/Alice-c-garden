# 🌿 Alice's C Garden

[![Daily lesson](https://github.com/Alicewonderai/Alice-c-garden/actions/workflows/daily-lesson.yml/badge.svg)](https://github.com/Alicewonderai/Alice-c-garden/actions/workflows/daily-lesson.yml)

A practical C learning space for programming fundamentals, memory, arrays, functions, safe input, and small systems-oriented exercises.

## 🌷 Start here

- [Example lesson · 2 January 2027](lessons/2027-01-02/README.md)
- [Lesson archive](lessons/)
- [Practice exercises](practice/)

## Compile and run an example

From the repository root:

~~~bash
gcc -std=c17 -Wall -Wextra -Werror lessons/2027-01-02/example.c -o /tmp/alice-c-example
/tmp/alice-c-example
~~~

The daily workflow compiles the generated example with warnings treated as errors and checks that it runs and produces output.

## How this garden grows

- Prefer bounded input and explicit error handling.
- Check array lengths and pointer assumptions.
- Keep examples small enough to explain.
- Compile with warnings enabled and understand each warning.

This is a learning journal, so examples are practice material—not claims of production readiness.
