//Program to sum the digits of a positive integer which is 5 digits long.
#include<stdio.h>
int main(){
    int num, digit1, digit2, digit3, digit4, digit5, sum;
    printf("Enter a five digit integer:");
    scanf("%d",&num);
    digit1=num%10;
    digit2=(num/10)%10;
    digit3=(num/100)%10;
    digit4=(num/1000)%10;
    digit5=(num/10000)%10;
    sum=digit1+digit2+digit3+digit4+digit5; //all the remaining digits are extracted and summed.
    printf("Sum of digits: %d\n",sum);
    return 0;
}


// WAP to find the sum of digits of a 5-digit positive integer
// #include <stdio.h>

// int main() {
//     int num, digit, sum = 0;

//     printf("Enter a 5-digit positive number: ");
//     scanf("%d", &num);

//     if (num >= 10000 && num <= 99999) {
//         while (num != 0) {
//             digit = num % 10;   // Get last digit
//             sum = sum + digit;  // Add digit to sum
//             num = num / 10;     // Remove last digit
//         }

//         printf("Sum of digits = %d", sum);
//     } 
//     else {
//         printf("Invalid input! Please enter exactly a 5-digit positive number.");
//     }

//     return 0;
// }
