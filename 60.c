//Program to find nth Fibonacci number using recursive function.
#include<stdio.h>

// Function prototype
int fibonacci(int n);

int main(){
    int n, result;

    printf("Enter the value of n:\n");
    scanf("%d", &n);
    result = fibonacci(n);

    printf("The %dth Fibonacci number is %d\n", n, result);

    return 0;
}

// Recursive function to find nth Fibonacci
int fibonacci(int n){
    if(n == 0)           // base case 1
        return 0;
    else if(n == 1)      // base case 2
        return 1;
    else
        return fibonacci(n-1) + fibonacci(n-2);  // recursive call
}//count start from 1