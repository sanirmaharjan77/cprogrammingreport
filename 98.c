#include <stdio.h>

struct cust{
    int acc;
    char name[20];
    float bal;
};

int main(){
    FILE *fp;
    struct cust c;
    int n,i;

    fp=fopen("CUST.DAT","w");

    printf("Enter number of customers: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nCustomer %d:\n",i+1);

        printf("Account No: ");
        scanf("%d",&c.acc);

        printf("Name: ");
        scanf("%s",c.name);

        printf("Balance: ");
        scanf("%f",&c.bal);

        fwrite(&c,sizeof(c),1,fp);

        if(c.bal < 1000)
            printf("Low balance: %d %s\n",c.acc,c.name);
    }

    fclose(fp);

    return 0;
}