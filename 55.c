//A five digit positive integer is entered through the keyboard; write program using function to
//calculate the sum of the digits of the number. The function should receive the integer from
//main () and output also be printed through main ().

#include<stdio.h>
int add(int num);
int main(){
    int n,res;
    printf("Enter the number of 5 digit:");
    scanf("%d",&n);
    res=add(n);
    printf("the sum is %d",res);
    return 0;
}
int add(int num)
{
    int sum=0;
    while(num !=0){
        sum +=num%10;// get last digit
        num=num/10; //remove last digit
    }
    return sum;
}