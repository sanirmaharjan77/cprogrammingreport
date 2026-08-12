
#include <stdio.h>

struct bank{
    int acc;
    char name[20];
    float bal;
};

int main(){
    struct bank b[200];
    int n,i,choice,acc,found=0;
    float amt;

    printf("Enter number of customers: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nCustomer %d:\n",i+1);

        printf("Account No: ");
        scanf("%d",&b[i].acc);

        printf("Name: ");
        scanf("%s",b[i].name);

        printf("Balance: ");
        scanf("%f",&b[i].bal);
    }
    printf("\nCustomers with balance < 100:\n");
    for(i=0;i<n;i++){
        if(b[i].bal < 100)
            printf("%d %s\n",b[i].acc,b[i].name);
    }

    printf("\nEnter account number: ");
    scanf("%d",&acc);

    printf("Enter amount: ");
    scanf("%f",&amt);

    printf("Enter type (1=deposit, 2=withdraw): ");
    scanf("%d",&choice);

    for(i=0;i<n;i++){
        if(b[i].acc == acc){
            found = 1;

            if(choice == 1){
                b[i].bal += amt;
                printf("Deposit successful. New balance = %.2f\n", b[i].bal);
            }
            else if(choice == 2){
                if(amt > b[i].bal){
                    printf("Insufficient balance\n");
                }
                else{
                    b[i].bal -= amt;
                    printf("Withdrawal successful. New balance = %.2f\n", b[i].bal);
                }
            }
        }
    }

    if(found == 0){
        printf("Account not found\n");
    }

    return 0;
}