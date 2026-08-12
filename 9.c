//Program to find price of n mangos given the price of a dozen mangos.
#include<stdio.h>
int main(){
    float price_per_dozen, price_per_mango, total_price;
    int n;
    printf("Enter price of a dozen mangos:");
    scanf("%f",&price_per_dozen);
    printf("Enter number of mangos:");
    scanf("%d",&n);
    price_per_mango=price_per_dozen/12;
    total_price=price_per_mango*n;
    printf("Total price of %d mangos is: %.2f\n",n,total_price);
    return 0;
}