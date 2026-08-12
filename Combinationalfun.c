#include<stdio.h>
int factorial(int);//declaration or prototype
int main(){
    float Cnr;
    int n,r;
    printf("Enter n and r:\n");
    scanf("%d%d",&n,&r);
    Cnr=(float)factorial(n)/(factorial(n-r)*factorial(r));
    printf("Combinational=%.2f",Cnr);
}
int factorial(int a)
{
    int fact=1;
    for(int i=1;i<=a;i++)
    {
        fact *=i;
    }
    return fact;
}