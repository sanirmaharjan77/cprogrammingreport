#include<stdio.h>
void add(int,int);//function prototype/declaration
int main(){
    int a,b;
    //reuseability
    add(5,6); // function call
    add(10,20);
    add(20,30);
    add(30,40);
    add(40,50);
}
void add(int a, int b)//function defination
{
    printf("Sum of %d+%d=%d\n",a,b,(a+b));
}
