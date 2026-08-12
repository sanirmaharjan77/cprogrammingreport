//2.Program to add, subtract, multiply, and divide two whole numbers.
#include<stdio.h>
int main()
{
    int a, b, sum, sub, mul, div;
    printf("Enter two whole numbers: ");
    scanf("%d %d", &a, &b);
    sum = a + b;
    sub = a - b;
    mul = a * b;
    div = a / b;
    printf("Sum: %d\n", sum);
    printf("Subtraction: %d\n", sub);
    printf("Multiplication: %d\n", mul);
    printf("Division: %d\n", div);
    return 0;
}
//End of code for 2.c