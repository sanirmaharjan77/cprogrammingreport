//Program to print a six digit integer in reverse order.
#include<stdio.h>
int main(){
    int num, digit1, digit2, digit3, digit4, digit5, digit6, reversed_num;
    printf("Enter a six digit integer:");
    scanf("%d",&num);
    digit1=num%10;
    digit2=(num/10)%10;
    digit3=(num/100)%10;
    digit4=(num/1000)%10;
    digit5=(num/10000)%10; 
    digit6=(num/100000)%10;
    reversed_num=digit1*100000 + digit2*10000 + digit3*1000 + digit4*100 + digit5*10 + digit6;
    printf("Reversed number: %d\n",reversed_num);
    return 0;
}

// // WAP to find the reverse of a six digit number
// #include <stdio.h>

// int main() {
//     int num, reverse = 0, remainder;

//     printf("Enter a six digit number: ");
//     scanf("%d", &num);

//     while(num != 0) {
//         remainder = num % 10;          // Get last digit
//         reverse = reverse * 10 + remainder;  // Add digit to reverse
//         num = num / 10;                // Remove last digit
//     }

//     printf("Reversed number = %d", reverse);

//     return 0;
// }
