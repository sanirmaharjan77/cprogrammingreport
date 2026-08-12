#include<stdio.h>

void swap(int a, int b);

int main()
{
    int a, b;

    printf("Enter the value of a and b: ");
    scanf("%d%d", &a, &b);

    printf("Before swapping (a=%d, b=%d)\n", a, b);

    swap(a, b);

    printf("After function call (a=%d, b=%d)\n", a, b);

    return 0;
}

void swap(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("Inside function (a=%d, b=%d)\n", a, b);
}