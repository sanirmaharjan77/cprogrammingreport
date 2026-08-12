//Program to calculate discount. If purchased amount is greater than or equal to 1000,discount is 5%.
#include<stdio.h>
int main(){
    int amount;
    printf("Enter the amountof purchased:");
    scanf("%d",&amount);
    if(amount>=1000){
        float discount, final_amount;
        discount=amount*0.05;
        final_amount=amount-discount;
        printf("Discount: %.2f\n",discount);
        printf("Final amount after discount: %.2f\n",final_amount);
    }
    else{
        printf("No discount applicable.\n");
        printf("Final amount: %d\n",amount);
    }
}