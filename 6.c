//Program to find power of a given number. Hint: pow(a,b), a and b are user inputs.
#include<stdio.h>
#include<math.h>
int main(){
    int a,b;
    float power;
    printf("Enter any two number:");
    scanf("%d%d",&a,&b);
    power=pow(a,b);
    printf("%d to the power %d is %.2f\n",a,b,power);
    return 0;
}