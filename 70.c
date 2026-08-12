//Program to sort numbers stored in an array using bubble sort in ascending order.

#include<stdio.h>
int main(){
    int a[100],i,j,n;
    printf("how many number you want to sort:\n");
    scanf("%d",&n);
    printf("Enter the number you want to sort:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(a[i]>a[j]){
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("The number in ascending order are:");
    for(i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    return 0;

}
