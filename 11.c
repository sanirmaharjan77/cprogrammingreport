//Program to find the rupee equivalent of U.S. dollars.
#include<stdio.h>
int main(){
    float dollars, rupees, exchange_rate;
    printf("Enter amount in U.S. dollars:");
    scanf("%f",&dollars);
    printf("Enter exchange rate (1 dollar to rupees):");
    scanf("%f",&exchange_rate);
    rupees=dollars*exchange_rate;
    printf("Equivalent amount in rupees: %.2f\n",rupees);
    return 0;
}