#include<stdio.h>
void sort(int *p,int n){
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(*(p+i)>*(p+j)){
                int temp=*(p+i);
                *(p+i)=*(p+j);
                *(p+j)=temp;
            }
        }
    }
}
int main(){
    int n, a[100];
    int *ptr=a;
    printf("How many numbers\n");
    scanf("%d",&n);
    printf("Enter number in array:");
    for(int i=0;i<n;i++){
        printf("Enter %d no.",i+1);
        scanf("%d",(ptr+i));
    }
    sort(ptr,n);
    printf("sorted number are \n");
    for(int i=0;i<n;i++){
        printf("%d",*(ptr+i));
    }
    return 0;
}//void main end