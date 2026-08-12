//Program that displays the temperatures from 0 degrees Celsius to 100 degrees Celsius and
//their Fahrenheit equivalent.

#include<stdio.h>
int main(){
    int i;
    float c,f;
    for(i=0;i<=5;i++){
        c=i;
        f=(c*9/5)+32;
        printf("Celcius: %f and its equivalent Fahrenheit: %f\n",c,f);
    }
}