#include <stdio.h>

void swap(int *a, int *b){
    int t=*a;
    *a=*b;
    *b=t;
}

int main(){
    int x,y;

    printf("Enter two numbers:\n");
    scanf("%d%d",&x,&y);

    swap(&x,&y);

    printf("After swap: %d %d",x,y);

    return 0;
}