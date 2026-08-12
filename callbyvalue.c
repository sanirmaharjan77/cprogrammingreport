#include<stdio.h>
void swap(int a, int b);
int main()
{
    int a,b;
    printf("Enter the value of a and b:");
    scanf("%d%d",&a,&b);
    printf("Before swapping(a=%d,b=%d)\n",a,b);
    swap(a,b);//function call
    printf("after swapping(a=%d,b=%d)\n",a,b);
    return 0;
}//end of void main
void swap(int a,int b){
    int temp;
    temp=a;
    a=b;
    b=temp;
    printf("Inside function (a=%d, b=%d)\n", a, b);
}
