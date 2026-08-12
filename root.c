#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c,d, root1,root2;
    printf("Enter the coefficient of quadratic eqn(a,b,c):");
    scanf("%f%f%f",&a,&b,&c);
    d=pow(b,2)-4*a*c;
    if(d>=0){
        root1=(-b+sqrt(d))/2*a;
        root2=(-b-sqrt(d))/2*a;
        printf("Root1=%.2f and Root2=%.2f",root1,root2);
    }
    else{
        printf("Roots are imaginary");
    }
    return 0;   
}