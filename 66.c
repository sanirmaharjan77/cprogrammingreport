//ten numbers are entered through the keyboard into an array; write a program find
//out how many of them are even and how many of them are odd.
#include<stdio.h>
int main(){
    int a[100],i,n=10,count_even=0,count_odd=0;
    printf("Enter the 10 numbers:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        if(a[i]%2==0){
            count_even +=1;
        }
        else{
            count_odd +=1;
        }
    }
    printf("Total no.of even number are %d\n",count_even);
    printf("Total no. of odd number are %d",count_odd);
    return 0;
}
