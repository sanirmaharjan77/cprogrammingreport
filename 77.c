#include <stdio.h>

int main(){
    int a[3][3], i, j, sum=0;

    printf("Enter elements of 3x3 matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            sum += a[i][j];
        }
    }

    printf("Sum of all elements = %d",sum);

    return 0;
}