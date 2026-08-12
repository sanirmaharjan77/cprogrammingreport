#include<stdio.h>
int main(){
    int a[100],i,n,max,min;
    printf("How many numbers you want to give:");
    scanf("%d",&n);
    printf("Enter the number:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    max=a[0];
    min=a[0];
    for(i=0;i<n;i++){
        if(a[i]>a[0]){
            max=a[i];
        }
        else{
            min=a[i];
        }
    }
    printf("The largest number is %d\n",max);
    printf("The smallest number is %d",min);
    return 0;
}

    // min=a[0];
    // for(i=0;i<n;i++){
    //     if(a[i]<a[0]){
    //         min=a[i];
    //     }
    //     printf("\n");
    // }