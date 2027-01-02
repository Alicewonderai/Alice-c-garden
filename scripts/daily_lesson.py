#!/usr/bin/env python3
"""Create or complete one dated, compile-ready daily lesson; safe to run more than once."""
from datetime import date, datetime
from zoneinfo import ZoneInfo
from pathlib import Path
import argparse

LESSONS = [["Variables and types","A variable stores a value with a declared type. Choose a type that matches the data you need.","#include <stdio.h>\n\nint main(void) {\n    int age = 21;\n    double temperature = 24.5;\n    printf(\"Age: %d\\n\", age);\n    printf(\"Temperature: %.1f C\\n\", temperature);\n    return 0;\n}","Add a variable for your favourite number and print it with the correct format specifier."],["Decisions with if and else","Use conditionals to choose which block runs based on a true-or-false expression.","#include <stdio.h>\n\nint main(void) {\n    int score = 78;\n    if (score >= 50) {\n        puts(\"Pass\");\n    } else {\n        puts(\"Try again\");\n    }\n    return 0;\n}","Change the score and add an A-grade branch for scores of 90 or higher."],["Loops with for","A for loop repeats a block while its condition remains true. It is useful when the number of repetitions is known.","#include <stdio.h>\n\nint main(void) {\n    for (int i = 1; i <= 5; i++) {\n        printf(\"%d squared = %d\\n\", i, i * i);\n    }\n    return 0;\n}","Print the multiples of 3 from 3 through 30."],["Writing reusable functions","Functions give a name to a task, accept inputs through parameters, and can return a result.","#include <stdio.h>\n\nint square(int value) {\n    return value * value;\n}\n\nint main(void) {\n    printf(\"%d\\n\", square(6));\n    return 0;\n}","Write a function named cube that returns the cube of an integer."],["Working with arrays","An array stores multiple values of the same type in contiguous positions. Its first index is zero.","#include <stdio.h>\n\nint main(void) {\n    int scores[] = {82, 91, 76, 88};\n    int total = 0;\n    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; i++) {\n        total += scores[i];\n    }\n    printf(\"Average: %.2f\\n\", (double) total / (sizeof scores / sizeof scores[0]));\n    return 0;\n}","Find and print the highest score in the array."],["Pointers and addresses","A pointer stores the address of another object. The * operator accesses the value at that address.","#include <stdio.h>\n\nint main(void) {\n    int count = 4;\n    int *count_ptr = &count;\n    *count_ptr = 7;\n    printf(\"count = %d\\n\", count);\n    return 0;\n}","Create a pointer to a double, then use it to update the original variable."]]

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--date", default=datetime.now(ZoneInfo("Asia/Tokyo")).date().isoformat())
    args = parser.parse_args()
    lesson_date = date.fromisoformat(args.date)
    title, explanation, example, challenge = LESSONS[lesson_date.toordinal() % len(LESSONS)]
    folder = Path("lessons") / args.date
    folder.mkdir(parents=True, exist_ok=True)
    source_path = folder / "example.c"
    notes_path = folder / "README.md"
    if not source_path.exists():
        source_path.write_text(example + "\n", encoding="utf-8")
    if not notes_path.exists():
        notes_path.write_text(
            f"# {title}\n\n**Date:** {args.date}\n\n{explanation}\n\n"
            f"## Example\n\nRun the accompanying `example.c` file.\n\n"
            f"## Practice challenge\n\n{challenge}\n\n"
            "## Reflection\n\nWrite down what you changed, what happened, and one question you still have.\n",
            encoding="utf-8",
        )
    print(f"Ensured lesson files in {folder}")
    print(f"Created {folder}")

if __name__ == "__main__":
    main()
