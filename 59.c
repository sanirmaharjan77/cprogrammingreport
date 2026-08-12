//Program to find product of first n natural numbers using recursive function.
//Program to find sum of first n natural numbers using recursive function.
#include<stdio.h>
int product(int n);
int main(){
    int n,res;
    printf("Enter the number:\n");
    scanf("%d",&n);
    res=product(n);
    printf("The sum is %d",res);
    return 0;
}
int product(int n){
    if(n==1){
        return 1;
    }
    else{
        return n*product(n-1);
    }
}