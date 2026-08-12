// #WAP to display the following output
// #10101
// # 0101
// #  101
// #   01
// #    1

#include <stdio.h>

int main() {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < i; j++) {
            printf(" ");
        }
        for (int k = i; k < 5; k++) {
            printf("%d", k % 2 == 0 ? 1 : 0);
        }
        printf("\n");
    }
    return 0;
}