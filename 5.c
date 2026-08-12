//5.Program to find square root of a given number.
#include<stdio.h>
#include<math.h>
int main()
{  
    double number, square_root;  
    printf("Enter a number: ");  
    scanf("%lf", &number);  
    square_root = sqrt(number);  
    printf("Square root of %.2f = %.2f\n", number, square_root);  
    return 0;  
}