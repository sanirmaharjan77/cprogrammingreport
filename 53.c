//Program to find greater number between two numbers using function.
#include<stdio.h>
int greatest(int ,int);
int main(){
    int a,b,largest;
    printf("Enter the number a and b:\n");
    scanf("%d%d",&a,&b);
    largest=greatest(a,b);
    printf("the greatest number is %d",largest);
    return 0;
}
int greatest(int x, int y){
    int max;
    if(x>=y){
        max=x;
    }
    else{
        max=y;
    }
    return max;
}