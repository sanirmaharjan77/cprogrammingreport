#include<stdio.h>
int main(){
    int a[100],i,n=25,count_even=0,count_odd=0;
    printf("Enter the 25 numbers:");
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
        printf("\n");
    }
    printf("Total no.of even number are %d\n",count_even);
    printf("Total no. of odd number are %d",count_odd);
    return 0;
}