#include<stdio.h>
#include<termios.h>
#include<unisted.h>
int main(){
    int n,n1,n2;
    printf("Enter 1.Addiction\n 2.Multiplication: ");
    scanf("%d",&n);
    printf("Enter any two number:");
    scanf("%d%d",&n1,&n2);
    n=getche();
    switch(n)
    {
        case1:
            printf("Sum=%d",(n1+n2));
            break;
        case2:
            printf("mul=%d",(n1*n2));
            break;
        default:
            printf("Invalid choice");
    }
}