//WAP to find the summation and factorial of n natural number

#include<stdio.h>
int main(){
    int sum=0,n,i,fact=1;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        sum=sum+i;
        fact=fact*i;
    }
    printf("Summation of n natural number=%d",sum);
    printf("Factorial of n natural number=%d",fact);
    return 0;
}
