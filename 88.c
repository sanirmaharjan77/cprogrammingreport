#include <stdio.h>

int main(){
    int a[3][2],b[3][2],c[3][2];
    int (*p1)[2],(*p2)[2];
    int i,j;

    p1=a;
    p2=b;

    printf("Enter first matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            printf("a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    printf("Enter second matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            printf("b[%d][%d]: ",i,j);
            scanf("%d",&b[i][j]);
        }
    }

    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            c[i][j]=p1[i][j]+p2[i][j];
        }
    }

    printf("Result matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }

    return 0;
}