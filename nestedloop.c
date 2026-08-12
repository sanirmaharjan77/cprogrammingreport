//multiplication table

#include<stdio.h>
int main(){
    int n,i,j;
    printf("Enter the value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=10;j++){
            printf("%dx%d=%d\n",i,j,i*j);
        }
    }
    printf("\n");
}