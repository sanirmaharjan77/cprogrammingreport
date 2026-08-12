//program to check whether a number is palindrome or not.
#include<stdio.h>
int main(){
    int n,rev=0,temp;
    printf("Enter an integer number: ");
    scanf("%d",&n);
    temp=n;
    while(temp!=0){
        rev=rev*10+temp%10;
        temp/=10;
    }
    if(rev==n){
        printf("%d is a palindrome number.\n",n);
    }else{
        printf("%d is not a palindrome number.\n",n);
    }
    return 0;
}