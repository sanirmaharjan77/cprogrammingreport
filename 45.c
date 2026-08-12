//Program that computes the sum of the digits of the given integer number.
#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter an integer number: ");
    scanf("%d",&n);
    while(n!=0){
        sum+=n%10;
        n/=10;
    }
    printf("The sum of the digits is: %d\n",sum);
}   