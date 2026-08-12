#include<stdio.h>
int fact(int n);
int main(){
    int n,r,i,nCr;
    printf("Enter the value of n and r:\n");
    scanf("%d%d",&n,&r);
    nCr=fact(n)/(fact(r)*fact(n-r));
    printf("The factorial of %d is:%d",n,nCr);
    return 0;
}
int fact(int x){
    int fac=1,i;
    for(i=1;i<=x;i++){
        fac=fac*i;
    }
    return fac;
}