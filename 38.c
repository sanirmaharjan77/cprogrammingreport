//Program to find out sum of all numbers completely divisible by 5 among n numbers given
//by the user.
#include<stdio.h>
int main(){
    int i,sum=0,n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(i%5==0){
            sum+=1;
        }
    }
    printf("The sum of first %d numbers that are divisible by 5 is: %d\n",n,sum);
}