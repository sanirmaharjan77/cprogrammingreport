#include<stdio.h>
int main(){
    int a,b;
    char flag;
    do {
    printf("Enter the value of a and b:");
    scanf("%d%d",&a,&b);
    printf("Sum of a and b=%d\n",(a+b));
    printf("Do you want to continue(y/n):");
    scanf(" %c",&flag);
}while(flag=='y' || flag=='Y');
}