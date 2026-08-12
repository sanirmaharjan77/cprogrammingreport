//Program that calculates the sequence 1/1! + 2/2! + 3/3! +.....+ n/n, Where n is the number of
//input by the user.
#include<stdio.h>
int main(){
    int n,i;
    float sum=0.0,fact=1.0;
    printf("enter the value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        fact=fact*i;
        sum=sum+i/fact;
    }
    printf("the sum of the series is: %f",sum);
    return 0;
}