#include<stdio.h>
int main(){
    int n,fact=1;
    printf("Enter the value of n:");
    scanf("%d",&n);
    while(n>0){
        fact=fact*n;
        n--;        
    }
    printf("Factorial of n natural number=%d",fact);
    return 0;
}