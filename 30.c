//Write a program using switch statement to display EXCELLENT, VERY GOOD, GOOD,
//SATISFACTORY, or FAIL if the user enters A, B, C, D, or E respectively.

#include<stdio.h>
int main(){
    char grade;
    printf("Enter your grade (A, B, C, D, E):");
    scanf(" %c",&grade);
    switch(grade){
        case 'A':
            printf("EXCELLENT\n");
            break;
        case 'B':
            printf("VERY GOOD\n");
            break;
        case 'C':
            printf("GOOD\n");
            break;
        case 'D':
            printf("SATISFACTORY\n");
            break;
        case 'E':
            printf("FAIL\n");
            break;
        default:
            printf("Invalid grade entered.\n");
    }
    return 0;
}