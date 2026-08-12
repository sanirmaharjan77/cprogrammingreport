#include <stdio.h>

int main(){
    int a[4][4], i, j;

    printf("Enter elements of 4x4 matrix:\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            printf("a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    printf("Lower triangular matrix:\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            if(i>=j)
                printf("%d ",a[i][j]);
            else
                printf("0 ");
        }
        printf("\n");
    }

    return 0;
}