#include <stdio.h>
#include <stdlib.h>

int main(){
    int *a,n,i,j,temp;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    a=(int*)malloc(n*sizeof(int));

    printf("Enter elements:\n");
    for(i=0;i<n;i++){
        printf("a[%d]: ",i);
        scanf("%d",&a[i]);
    }

    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(a[i]>a[j]){
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }

    printf("Sorted array:\n");
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }

    free(a);

    return 0;
}