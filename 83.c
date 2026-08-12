#include <stdio.h>

void input(int a[], int n){
    int i;
    for(i=0;i<n;i++){
        printf("a[%d]: ",i);
        scanf("%d",&a[i]);
    }
}

int sum(int a[], int n){
    int i,s=0;
    for(i=0;i<n;i++)
        s+=a[i];
    return s;
}

float avg(int s,int n){
    return (float)s/n;
}

int main(){
    int a[100],n,s;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");
    input(a,n);

    s=sum(a,n);

    printf("Sum = %d\n",s);
    printf("Average = %.2f",avg(s,n));

    return 0;
}