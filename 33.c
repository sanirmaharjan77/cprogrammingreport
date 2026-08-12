//33. A cloth showroom has announced the following seasonal discounts on purchase of items
//-----------------------------------------------------------------------------------------------------
//Purchase amount                      Discount
//-----------------------------------------------------------------------------------------------------
//                            Mill cloth        Handloom items
//-----------------------------------------------------------------------------------------------------
//0 - 100                        -                     5%
//101 - 200                      5%                   7.5%
//201 - 300                      7.5%                  10%
//Above 300                      10%                    15%
//-----------------------------------------------------------------------------------------------------
//Write a program using switch and if statements to compute the net amount to be paid by a customer

#include<stdio.h>
int main(){
    int itemType;
    float purchaseAmount, discount = 0.0, netAmount;
    printf("Enter the type of item (1 for Mill cloth, 2 for Handloom items): ");
    scanf("%d", &itemType);
    printf("Enter the purchase amount: ");
    scanf("%f", &purchaseAmount); 
    switch(itemType){
        case 1: // Mill cloth
            if(purchaseAmount >= 0 && purchaseAmount <= 100){
                discount = 0.0;
            }
            else if(purchaseAmount <= 200){
                discount = 0.05 * purchaseAmount;
            }
            else if(purchaseAmount <= 300){
                discount = 0.075 * purchaseAmount;
            }
            else{
                discount = 0.10 * purchaseAmount;
            }
            break;
        case 2: // Handloom items
            if(purchaseAmount >= 0 && purchaseAmount <= 100){
                discount = 0.05 * purchaseAmount;
            }
            else if(purchaseAmount <= 200){
                discount = 0.075 * purchaseAmount;
            }
            else if(purchaseAmount <= 300){
                discount = 0.10 * purchaseAmount;
            }
            else{
                discount = 0.15 * purchaseAmount;
            }
            break;
        default:
            printf("Error: Invalid item type.\n");
            return 1;
    }

    netAmount = purchaseAmount - discount;
    printf("The net amount to be paid is: %.2f\n", netAmount);
    return 0;
}