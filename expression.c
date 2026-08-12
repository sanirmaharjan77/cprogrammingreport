#include<stdio.h>
#include<math.h>
int main(){
    int x,y;
    float calculate;
    printf("Enter the value of x and y:\n");
    scanf("%d%d",&x,&y);
    calculate=5*x*sqrt(pow(y,2)+5);
    printf("The final value is :%.2f",calculate);
}
