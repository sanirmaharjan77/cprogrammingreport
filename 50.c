//Program to display all the leap years starting from 1900 to 2000.
#include<stdio.h>
int main(){
    int year;
    printf("Leap years from 1900 to 2000 are:\n");
    for(year=1900;year<=2000;year++){
        if((year%4==0 && year%100!=0) || (year%400==0)){
            printf("%d ",year);
        }
    }
    printf("\n");
    return 0;
}