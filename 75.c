//Program to check whether a given string is a palindrome or not.
#include<stdio.h>
#include<string.h>

int main(){
    char a[50], b[50];
    int i, j = 0, l;

    printf("Enter the name:\n");
    scanf("%s", a);

    l = strlen(a);

    for(i = l - 1; i >= 0; i--){
        b[j] = a[i];
        j++;
    }
    b[j] = '\0';

    if(strcmp(a, b) == 0){
        printf("%s is a palindrome\n", a);
    }
    else{
        printf("%s is not a palindrome\n", a);
    }

    return 0;
}