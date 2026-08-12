//Program to calculate factorial of a number using recursive function and the same program
//without using recursive function.
#include<stdio.h>
int fact(int);
int factorial(int);
int main(){
    int n,res;
    printf("Enter the number:");
    scanf("%d",&n);
    res=fact(n);
    printf("The factorial is %d",res);
    return 0;
}
int factorial(int n){
    int i,factt=1;
    printf("Enter the value of n:\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        factt=factt*i;
    }
    printf("the factorial is %d",factt);
    return 0;
}
int fact(int n){
    {
        if(n<=1){
            return 1;
        }
        else{
            return(n*fact(n-1));
        }
    }
}