//Program to calculate sum of first 10 even number.
#include<stdio.h>
int main(){
    int i,sum=0,count=0;
    for(i=2;count<=10;i+=2){
        sum+=i;
        count++;
    }
    printf("The sum of first 10 even numbers is: %d\n",sum);
}