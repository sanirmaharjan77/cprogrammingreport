// Program to find Fibonacci series up to n terms using recursive function.
#include <stdio.h>

// Function prototype
void fibonacciSeries(int n, int a, int b);

int main() {
    int n;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if(n >= 1)
        printf("Fibonacci series up to %d terms: ", n);

    if(n >= 1) printf("0 ");  // first term
    if(n >= 2) printf("1 ");  // second term

    if(n > 2)
        fibonacciSeries(n - 2, 0, 1);  // remaining terms

    printf("\n");
    return 0;
}

// Recursive function to print Fibonacci series
void fibonacciSeries(int n, int a, int b) {
    if(n == 0)  // base case
        return;

    int next = a + b;
    printf("%d ", next);

    fibonacciSeries(n - 1, b, next);  // recursive call
}