//Program to print the largest number among three numbers input by the user.
#include<stdio.h>
int main(){
    int num1, num2, num3, largest;
    printf("Enter three integers:");
    scanf("%d%d%d",&num1,&num2,&num3);
    if(num1>=num2 && num1>=num3){
        largest=num1;
    }
    else if(num2>=num1 && num2>=num3){
        largest=num2;
    }
    else{
        largest=num3;
    }
    printf("Largest number is: %d\n",largest);
    return 0;
}