#include<stdio.h>
int main(){
    int n,fact=1;
    printf("Enter the value of n:");
    scanf("%d",&n);
    do{
        fact=fact*n;
        n--;        
    }
    while(n>0);
    printf("Factorial of n natural number=%d",fact);
    return 0;
}