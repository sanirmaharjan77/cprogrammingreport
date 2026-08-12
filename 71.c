//Program to sort numbers stored in an array using bubble sort in descending order.

#include<stdio.h>

int main(){
    int a[100], i, j, n;

    printf("How many numbers you want to sort:\n");
    scanf("%d", &n);

    printf("Enter the numbers:\n");
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }

    // Sorting in descending order
    for(i = 0; i < n; i++){
        for(j = i + 1; j < n; j++){
            if(a[i] < a[j]){   // 🔥 changed condition
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("Numbers in descending order are:\n");
    for(i = 0; i < n; i++){
        printf("%d\t", a[i]);
    }

    return 0;
}