#include <stdio.h>

int main() {
    int a[3][2], b[3][2], sum[3][2], i, j;

    printf("Enter elements of 1st 3x2 matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            printf("a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    printf("Enter elements of 2nd 3x2 matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            printf("b[%d][%d]: ",i,j);
            scanf("%d",&b[i][j]);
        }
    }

    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            sum[i][j]=a[i][j]+b[i][j];
        }
    }

    printf("Result matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}