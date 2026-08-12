//Program to display your name 10 times using all the three looping statements.
#include<stdio.h>
int main(){
    int i;
    // Using for loop
    printf("Using for loop:\n");
    for(i = 1; i <= 10; i++){
        printf("Sharon_Maharjan\n");
    }   
    // Using while loop
    printf("\nUsing while loop:\n");
    i = 1;
    while(i <= 10){ 
        printf("Sharon_Maharjan\n");
        i++;
    }
    // Using do-while loop
    printf("\nUsing do-while loop:\n");
    i = 1;
    do{
        printf("Sharon_Maharjan\n");
        i++;
    }while(i <= 10);
    return 0;
}