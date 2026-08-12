#include <stdio.h>

struct bank{
    char name[20];
    int acc;
    float bal;
};

int main(){
    struct bank b[100];
    int n,i,max=0;

    printf("Enter number of customers: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nCustomer %d:\n",i+1);
        printf("Name: ");
        scanf("%s",b[i].name);

        printf("Account No: ");
        scanf("%d",&b[i].acc);

        printf("Balance: ");
        scanf("%f",&b[i].bal);
    }

    for(i=1;i<n;i++){
        if(b[i].bal > b[max].bal)
            max=i;
    }

    printf("Highest balance holder: %s",b[max].name);

    return 0;
}