//Rates of tax on gross salary are as shown below:
//Income                 Tax
//Less than 10,000       Nill
//Rs. 10,000 to 19,999   10%
//Rs. 20,000 to 39,999   15%
//Rs. 40,000 to above    20%
//Write a program to compute the net salary after deducting the tax for the given information.

#include<stdio.h>
int main(){
    float gross_salary, tax=0.0, net_salary;
    printf("Enter gross salary:");
    scanf("%f",&gross_salary);
    if(gross_salary<10000){
        tax=0.0;
    }
    else if(gross_salary>=10000 && gross_salary<=19999){
        tax=gross_salary*0.10;
    }
    else if(gross_salary>=20000 && gross_salary<=39999){
        tax=gross_salary*0.15;
    }
    else{
        tax=gross_salary*0.20;
    }
    net_salary=gross_salary - tax;
    printf("Tax deducted: %.2f\n",tax);
    printf("Net salary: %.2f\n",net_salary);
    return 0;
}