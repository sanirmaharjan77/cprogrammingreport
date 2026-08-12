//Program using function to calculate and return sum of following series up to n terms; where
//x and n are supposed as passed by main program; sum = x-x2 +x3-x4+..…

#include<stdio.h>
#include<math.h>
float sqr(int x,int n);
int main(){
    int x,n;
    float s;
    printf("Enter the value of x and n:\n");
    scanf("%d%d",&x,&n);
    s=sqr(x,n);
    printf("The sum of the series is %.2f",s);
    return 0;
}
float sqr(int x, int n){
    int i;
    float sum=0;
    for(i=1;i<=n;i++){
        if(i%2==0){
            sum=sum-pow(x,i);
        }
        else{
            sum=sum+pow(x,i);
        }
    }
    return sum;
}