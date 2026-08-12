#include<stdio.h>
int main(){
    int m,n,i,j;
    printf("Enter the value of m and n:\n");
    scanf("%d%d",&m,&n);
    int a[m][n];
    int b[m][n];
    int sum[m][n];
    printf("Ente the 1st matrix value:\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
    printf("1st matrix:\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    printf("Ente the 2nd matrix value:\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&b[i][j]);
        }
        printf("\n");
    }
    printf("2nd matrix:\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d\t",b[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            sum[i][j]=a[i][j]+b[i][j];
        }
        printf("\n");
    }
     printf("sum of two matrix:\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d\t",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}