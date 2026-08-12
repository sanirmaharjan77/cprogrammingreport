#include<stdio.h>
int main(){
    int arr[3][3];
    int i,j,transpose[3][3];
    printf("Enter the number:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("The original 3*3 matrix is:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            transpose[j][i]=arr[i][j];
        }
    }
    printf("The transpose matrix is:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d\t",transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
}