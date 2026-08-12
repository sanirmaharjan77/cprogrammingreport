//Program to calculate b^n using recursive as well as non recursive function.

#include<stdio.h>

// Function prototypes
int power_iterative(int b, int n);
int power_recursive(int b, int n);

int main(){
    int b, n;

    printf("Enter base (b) and exponent (n):\n");
    scanf("%d%d", &b, &n);

    printf("Using non-recursive: %d\n", power_iterative(b, n));
    printf("Using recursive: %d\n", power_recursive(b, n));

    return 0;
}
int power_iterative(int b, int n){
    int result = 1;
    int i;

    for(i = 1; i <= n; i++){
        result = result * b;
    }

    return result;
}
int power_recursive(int b, int n){
    if(n == 0)
        return 1;   // base case
    else
        return b * power_recursive(b, n - 1);
}