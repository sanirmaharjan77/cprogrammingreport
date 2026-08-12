//sum=1+x/1!+x^2/2!+x^3/3!+....+x^n/n!
#include<stdio.h>
#include<math.h>
int main(){
    int n,i,x,fact=1;
    printf("Enter the value of n and x:\n");
    scanf("%d%d",&n,&x);
    float sum=1;
    for(i=1;i<=n;i++){
        fact=fact*i;
        sum=sum+pow(x,i)/fact;
    }
    printf("The total sum is:%.2f",sum);
    return 0;
}