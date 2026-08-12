//program to display sum of the following series up to n terms.
    //Sum = x - x^2 + x^3 - x^4 + .......

#include<stdio.h>
#include<math.h>
int main(){
    int n,i;    
    float x,sum=0.0;
    printf("enter the value of n:");
    scanf("%d",&n);
    printf("enter the value of x:");
    scanf("%f",&x);
    for(i=1;i<=n;i++){
        if(i%2==0){
            sum=sum-pow(x,i);
        }
        else{
            sum=sum+pow(x,i);
        }
    }
    printf("the sum of the series is: %f",sum);
    return 0;
}