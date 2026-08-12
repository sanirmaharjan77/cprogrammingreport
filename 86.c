#include <stdio.h>

int main(){
    int a[100],n,i,sum=0;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");
    p=a;

    for(i=0;i<n;i++){
        printf("a[%d]: ",i);
        scanf("%d",p+i);
    }

    for(i=0;i<n;i++){
        sum+=*(p+i);
    }

    printf("Sum = %d\n",sum);
    printf("Average = %.2f",(float)sum/n);

    return 0;
}