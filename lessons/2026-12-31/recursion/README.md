# C lesson: recursion

A recursive function calls itself to solve a smaller version of a problem. Every recursive function needs a base case that stops the calls.

~~~c
unsigned int sum_to(unsigned int n) {
    if (n == 0) return 0;
    return n + sum_to(n - 1);
}
~~~

This example is suitable only for small inputs because deep recursion can exhaust the call stack.

Practice: write a recursive function that sums integers from 1 through n, identify its base case, and compare it with a loop-based version.