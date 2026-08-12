//A bank accepts deposits for one year or more and the policy it adopts on interest rate is as follows:
//a) If a deposit is less than Rs. 1,000 and for 2 or more years the interest rate is 5 percent compounded annually.
//b) If a deposit is Rs. 1,000 or more but less than Rs. 5,000 and for 2 or more years the interest rate is 7 percent compounded annually.
//c) If a deposit is more than Rs. 5,000 and is for 1 year or more the interest rate is 8 percentcompounded annually.
//d) On all deposits for 5 years or more interest is 10 percent compounded annually
//e) On all other deposits not covered by the above conditions the interest is 3 percent compounded annually.
//At the time of withdrawal a customer data is given with the amount deposited and the number of years the money has been with the bank. Write a program to obtain the money in
//the customer’s account and the interest credited at the time on withdrawal.

#include<stdio.h>
#include<math.h>
int main(){
    float deposit_amount, interest_rate, total_amount;
    int years;
    printf("Enter deposit amount: ");
    scanf("%f",&deposit_amount);
    printf("Enter number of years the money has been with the bank: ");
    scanf("%d",&years);
    if(years>=5){
        interest_rate=0.10;
    }
    else if(deposit_amount<1000 && years>=2){
        interest_rate=0.05;
    }
    else if(deposit_amount>=1000 && deposit_amount<5000 && years>=2){
        interest_rate=0.07;
    }
    else if(deposit_amount>5000 && years>=1){
        interest_rate=0.08;
    }
    else{
        interest_rate=0.03;
    }
    total_amount=deposit_amount * pow((1 + interest_rate), years);
    printf("Total amount after %d years: %.2f\n", years, total_amount);
    return 0;
}