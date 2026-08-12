//Program to read n numbers in an array and display their sum and average.
#include<stdio.h>
int main(){
    int a[20],i,n;
    float sum=0,avg;
    printf("Enter the how many you want to take :");
    scanf("%d",&n);
    printf("Enter the number:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
    printf("......Sum......\n");
    printf("The sum is %.2f",sum);
    printf("\n......Average.....\n");
    avg=sum/n;
    printf("The average is %.2f",avg);
    return 0;
}