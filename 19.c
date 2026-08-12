//Program to calculate the simple interest.
//a) If balance is greater than 99999, interest is 7 %.
//b) If balance is greater than or equal to 50000 and less than 100000interest is 5 %.
//c) If balance is less than 50000, interest is 3%.

#include<stdio.h>
int main(){
    float balance, interest, simple_interest;
    int time;
    printf("Enter the balance amount:");
    scanf("%f",&balance);
    printf("Enter the time period in years:");
    scanf("%d",&time);
    if(balance>99999){
        interest=0.07;
    }
    else if(balance>=50000){
        interest=0.05;
    }
    else{
        interest=0.03;
    }
    simple_interest=balance*interest*time;
    printf("Simple interest: %.2f\n",simple_interest);
    return 0;
}