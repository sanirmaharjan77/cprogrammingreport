//Program to express a length given in millimeters in meters, centimeters, and millimeters.
#include<stdio.h>
int main(){
    int total_mm, meters, centimeters, millimeters;
    printf("Enter length in millimeters:");
    scanf("%d",&total_mm);
    meters=total_mm/1000;
    centimeters=(total_mm%1000)/10;
    millimeters=total_mm%10;
    printf("Length: %d meters, %d centimeters, %d millimeters\n",meters, centimeters, millimeters);
    return 0;
}