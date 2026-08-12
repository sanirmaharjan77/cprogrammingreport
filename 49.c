//Program to display all prime numbers less than 100.
#include<stdio.h>
int main(){
    int i,j,flag;
    printf("Prime numbers less than 100 are:\n");
    for(i=2;i<100;i++){
        flag=0;
        for(j=2;j<=i/2;j++){ //checking after i/2 is not necessary because a larger factor of i must be a multiple of a smaller factor that has already been checked.
            if(i%j==0){
                flag=1; //not a prime number
                break;
            }
        }
        if(flag==0){
            printf("%d ",i); //printing prime number
        }
    }
    printf("\n");
    return 0;
}