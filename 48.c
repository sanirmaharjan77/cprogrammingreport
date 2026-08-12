//program to find the first 25 number of fibonacci series.
#include<stdio.h>
int main(){
    int n=25,i;
    long long a=0,b=1,c;
    printf("The first 25 numbers of the Fibonacci series are:\n");
    for(i=1;i<=n;i++){
        printf("%lld ",a);
        c=a+b;
        a=b;
        b=c;
    }
    printf("\n");
}