//Program to search an element in array using sequential search.

#include<stdio.h>
void search(int a[100],int n);
int main(){
    int n,a[100],i;
    printf("How many you want to enter:\n");
    scanf("%d",&n);
    printf("Enter the elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    search(a,n);
    return 0;
}
void search(int a[100],int n){
    int key,i;
    int flag=0;
    printf("Enter the element you want to search:\n");
    scanf("%d",&key);
    for(i=0;i<n;i++){
        if(key==a[i]){
            flag=1;
            break;
        }
        else{
            flag=0;
        }
    }
    if(flag==1){
        printf("The number %d is found at %d.",key,i+1);
    }
    else{
        printf("The number %d is not found.",key);
    }
}