//Program to find X of the following series for the given value of a and N.
//X = a – a^2/2 + a^3/3 – a^4/4..................up to N.
#include<stdio.h>
#include<math.h>
int main(){
    int n,i;
    float a,sum=0.0;
    printf("enter the value of n:");
    scanf("%d",&n);
    printf("enter the value of a:");
    scanf("%f",&a);
    for(i=1;i<=n;i++){
        if(i%2==0){
            sum=sum-pow(a,i)/i;
        }
        else{
            sum=sum+pow(a,i)/i;
        }
    }
    printf("the value of X is: %f",sum);
    return 0;
}