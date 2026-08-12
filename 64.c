#include <stdio.h>

void countCalls() {
    static int count = 0;  // retains value between calls
    count++;
    printf("Function called %d times\n", count);
}

int main() {
    int i, n;

    printf("How many times to call the function? ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        countCalls();
    }

    return 0;
}