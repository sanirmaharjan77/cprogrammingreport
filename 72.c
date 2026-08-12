//program to read names of 50 students and display them in alphabetical order

#include <stdio.h>
#include <string.h>

int main() {
    char name[50][50], temp[50];
    int i, j, n;

    printf("Enter number of students (max 50): ");
    scanf("%d", &n);

    printf("Enter names of students:\n");

    // input names
    for(i = 0; i < n; i++) {
        scanf("%s", name[i]);
    }

    // sorting names (alphabetical order)
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(strcmp(name[i], name[j]) > 0) {
                strcpy(temp,name[i]);
                strcpy(name[i], name[j]);
                strcpy(name[j], temp);
            }
        }
    }

    printf("\nNames in alphabetical order:\n");

    for(i = 0; i < n; i++) {
        printf("%s\n", name[i]);
    }

    return 0;
}