//Write a program to read a line of text and delete all the vowels from it.
#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100], result[100];
    int i, j = 0;

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++) {

        char ch = tolower(str[i]);

        // if NOT a vowel, keep it
        if(!(ch == 'a' || ch == 'e' || ch == 'i' ||
             ch == 'o' || ch == 'u')) {

            result[j] = str[i];  // store original character
            j++;
        }
    }

    result[j] = '\0'; // end string

    printf("String after removing vowels:\n%s", result);

    return 0;
}