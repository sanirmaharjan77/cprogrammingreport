#include<stdio.h>

void addMatrix(int (*p1)[3], int (*p2)[3], int (*p3)[3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            *(*(p3 + i) + j) = *(*(p1 + i) + j) + *(*(p2 + i) + j);
        }
    }
}

int main() {
    int mat1[3][3], mat2[3][3], add[3][3];

    printf("Enter mat1 and mat2 data\n");

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            printf("mat1[%d][%d] = ", i, j);
            scanf("%d", *(mat1 + i) + j);

            printf("mat2[%d][%d] = ", i, j);
            scanf("%d", *(mat2 + i) + j);
        }
    }

    addMatrix(mat1, mat2, add);

    printf("\nThe summation matrix is:\n");

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            printf("%d ", *(*(add + i) + j));
        }
        printf("\n");
    }

    return 0;
}