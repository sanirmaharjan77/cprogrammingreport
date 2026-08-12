//Program to find the sum of the series 1 + x^2+ 3x^2+ 4x^2+.....+nx^2.
#include<stdio.h>
#include<math.h>
int main(){
    int n,i;
    float x,sum=0.0;
    printf("enter the value of n:");
    scanf("%d",&n);
    printf("enter the value of x:");
    scanf("%f",&x);
    sum=1+pow(x,2);
    for(i=3;i<=n;i++){
        sum=sum+i*x*x;
    }
    printf("the sum of the series is: %.2f",sum);
    return 0;
}
