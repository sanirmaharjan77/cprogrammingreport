//program to find the 

#include<stdio.h>
int main(){
    int num,count=0;
    float sum=0,avg;
    do{
        printf("Enter the value of num:");
        scanf("%d",&num);
        sum=sum+num;
        count++;
    }while(num>0); //20+30+40-1 count=4 sum 90
    sum=sum-num; //if negative is given the terminate hunxa example. 20+30+40-1-(-1) hunxa
    printf("Sum of num=%f\n",sum);
    avg=sum/(count-1); //last ma deko negative pani count hunxa so -1 gareko
    printf("Average of num=%f\n",avg);
}