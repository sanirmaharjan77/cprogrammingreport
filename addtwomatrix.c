#include<stdio.h>
int main(){
    int arr[3][3];
    int brr[3][3];
    int i,j,res[3][3];
    printf("Enter the number:");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Enter the number:");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&brr[i][j]);
        }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            res[i][j]=arr[i][j]+brr[i][j];
        }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d\t",res[i][j]);
        }
        printf("\n");
    }
    return 0;
}