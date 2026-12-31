# C lesson: enumerations

An enum gives names to a set of integer constants. It can make state-related code easier to read than unexplained numeric values.

~~~c
typedef enum {
    TASK_TODO,
    TASK_IN_PROGRESS,
    TASK_DONE
} TaskStatus;
~~~

Practice: add a TASK_BLOCKED value and write a function that returns a readable label for each status. Include a default branch for unexpected values.