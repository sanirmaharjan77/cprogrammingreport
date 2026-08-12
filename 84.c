#include <stdio.h>

void input(int a[3][4], char name){
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<4;j++){
            printf("%c[%d][%d]: ",name,i,j);
            scanf("%d",&a[i][j]);
        }
    }
}

void add(int a[3][4], int b[3][4], int c[3][4]){
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<4;j++){
            c[i][j]=a[i][j]+b[i][j];
        }
    }
}

void display(int c[3][4]){
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<4;j++){
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int a[3][4],b[3][4],c[3][4];

    printf("Enter first matrix:\n");
    input(a,'A');

    printf("Enter second matrix:\n");
    input(b,'B');

    add(a,b,c);

    printf("Result matrix:\n");
    display(c);

    return 0;
}