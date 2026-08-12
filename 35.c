//Program to display first n natural numbers, their sum, and their average using all the three
//looping statements.
#include<stdio.h>
int main(){
    int n, i;
    int sum = 0;
    float average; 
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    // Using for loop
    printf("Using for loop:\n");
    for(i = 1; i <= n; i++){
        printf("%d ", i);
        sum += i;
    }
    average = (float)sum / n;
    printf("\nSum = %d\n", sum);
    printf("Average = %.2f\n", average);
    // Using while loop
    sum = 0;
    printf("\nUsing while loop:\n");
    i = 1;
    while(i <= n){
        printf("%d ", i);
        sum += i;
        i++;
    }
    average = (float)sum / n;
    printf("\nSum = %d\n", sum);
    printf("Average = %.2f\n", average);
    // Using do-while loop
    sum = 0;
    printf("\nUsing do-while loop:\n");
    i = 1;
    do{
        printf("%d ", i);
        sum += i;
        i++;
    }while(i <= n);
    average = (float)sum / n;
    printf("\nSum = %d\n", sum);
    printf("Average = %.2f\n", average);
    return 0;
}   