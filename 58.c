//Program to find sum of first n natural numbers using recursive function.
#include<stdio.h>
int add(int n);
int main(){
    int n,res;
    printf("Enter the number:\n");
    scanf("%d",&n);
    res=add(n);
    printf("The sum is %d",res);
    return 0;
}
int add(int n){
    if(n==1){
        return 1;
    }
    else{
        return n+add(n-1);
    }
}